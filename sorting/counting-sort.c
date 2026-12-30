#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int main(void)
{
    int a[MAX], n, i, min, max, range;
    int *count, *output;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    min = max = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] < min) min = a[i];
        if (a[i] > max) max = a[i];
    }

    range = max - min + 1;
    count = (int *)calloc((size_t)range, sizeof(int));
    output = (int *)malloc((size_t)n * sizeof(int));

    if (count == NULL || output == NULL) {
        printf("Memory allocation failed.\n");
        free(count);
        free(output);
        return 1;
    }

    for (i = 0; i < n; i++)
        count[a[i] - min]++;

    for (i = 1; i < range; i++)
        count[i] += count[i - 1];

    for (i = n - 1; i >= 0; i--) {
        int index = a[i] - min;
        output[count[index] - 1] = a[i];
        count[index]--;
    }

    printf("Sorted array: ");
    for (i = 0; i < n; i++)
        printf("%d ", output[i]);
    printf("\n");

    free(count);
    free(output);
    return 0;
}
