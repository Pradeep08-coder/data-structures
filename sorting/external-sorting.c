/*
 * External sorting demonstration.
 * Reads integers from input.txt, creates sorted runs of RUN_SIZE values,
 * and repeatedly merges the runs into sorted.txt.
 */
#include <stdio.h>
#include <stdlib.h>

#define RUN_SIZE 5
#define MAX_RUNS 1000

void insertionSort(int a[], int n)
{
    int i, j, key;

    for (i = 1; i < n; i++) {
        key = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

int copyFile(const char *sourceName, const char *destinationName)
{
    FILE *source = fopen(sourceName, "r");
    FILE *destination = fopen(destinationName, "w");
    int value;

    if (source == NULL || destination == NULL) {
        perror("File copy failed");
        if (source) fclose(source);
        if (destination) fclose(destination);
        return 0;
    }

    while (fscanf(source, "%d", &value) == 1)
        fprintf(destination, "%d\n", value);

    fclose(source);
    fclose(destination);
    return 1;
}

int mergeFiles(const char *fileA, const char *fileB, const char *outputName)
{
    FILE *a = fopen(fileA, "r");
    FILE *b = fopen(fileB, "r");
    FILE *out = fopen(outputName, "w");
    int x, y, hasX, hasY;

    if (a == NULL || b == NULL || out == NULL) {
        perror("File operation failed");
        if (a) fclose(a);
        if (b) fclose(b);
        if (out) fclose(out);
        return 0;
    }

    hasX = fscanf(a, "%d", &x) == 1;
    hasY = fscanf(b, "%d", &y) == 1;

    while (hasX && hasY) {
        if (x <= y) {
            fprintf(out, "%d\n", x);
            hasX = fscanf(a, "%d", &x) == 1;
        } else {
            fprintf(out, "%d\n", y);
            hasY = fscanf(b, "%d", &y) == 1;
        }
    }

    while (hasX) {
        fprintf(out, "%d\n", x);
        hasX = fscanf(a, "%d", &x) == 1;
    }

    while (hasY) {
        fprintf(out, "%d\n", y);
        hasY = fscanf(b, "%d", &y) == 1;
    }

    fclose(a);
    fclose(b);
    fclose(out);
    return 1;
}

int main(void)
{
    FILE *input = fopen("input.txt", "r");
    int values[RUN_SIZE], n, i, runCount = 0, pass = 0;

    if (input == NULL) {
        printf("Create input.txt and enter integers separated by spaces or lines.\n");
        return 1;
    }

    while (runCount < MAX_RUNS) {
        char filename[40];
        FILE *run;
        n = 0;

        while (n < RUN_SIZE && fscanf(input, "%d", &values[n]) == 1)
            n++;

        if (n == 0)
            break;

        insertionSort(values, n);
        snprintf(filename, sizeof(filename), "run_%d.txt", runCount);
        run = fopen(filename, "w");
        if (run == NULL) {
            perror("Unable to create run file");
            fclose(input);
            return 1;
        }

        for (i = 0; i < n; i++)
            fprintf(run, "%d\n", values[i]);

        fclose(run);
        runCount++;
    }
    fclose(input);

    if (runCount == 0) {
        printf("No integers found in input.txt.\n");
        return 0;
    }

    while (runCount > 1) {
        int newCount = 0;

        for (i = 0; i < runCount; i += 2) {
            char first[40], second[40], merged[40];

            snprintf(first, sizeof(first), "run_%d.txt", i);
            snprintf(merged, sizeof(merged), "pass_%d_run_%d.txt",
                     pass, newCount);

            if (i + 1 < runCount) {
                snprintf(second, sizeof(second), "run_%d.txt", i + 1);
                if (!mergeFiles(first, second, merged))
                    return 1;
            } else if (!copyFile(first, merged)) {
                return 1;
            }
            newCount++;
        }

        for (i = 0; i < newCount; i++) {
            char oldName[40], newName[40];
            snprintf(oldName, sizeof(oldName), "pass_%d_run_%d.txt",
                     pass, i);
            snprintf(newName, sizeof(newName), "run_%d.txt", i);
            if (rename(oldName, newName) != 0) {
                perror("Unable to rename temporary run");
                return 1;
            }
        }

        runCount = newCount;
        pass++;
    }

    if (rename("run_0.txt", "sorted.txt") != 0) {
        perror("Unable to rename final sorted file");
        return 1;
    }

    printf("External sorting completed. Result saved in sorted.txt.\n");
    return 0;
}
