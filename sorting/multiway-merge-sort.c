/*
 * Three-way merge sort.
 * The array is divided into up to three parts, each part is sorted
 * recursively, and the sorted parts are merged together.
 */
#include <stdio.h>

#define MAX 100
#define PARTS 3

void mergeThree(int a[], int left, int mid1, int mid2, int right)
{
    int i = left, j = mid1 + 1, k = mid2 + 1;
    int temp[MAX], p = 0;

    while (i <= mid1 || j <= mid2 || k <= right) {
        int value;
        int source = 0;

        if (i <= mid1) {
            value = a[i];
            source = 1;
        }

        if (j <= mid2 && (source == 0 || a[j] < value)) {
            value = a[j];
            source = 2;
        }

        if (k <= right && (source == 0 || a[k] < value)) {
            value = a[k];
            source = 3;
        }

        temp[p++] = value;

        if (source == 1) i++;
        else if (source == 2) j++;
        else k++;
    }

    for (i = 0; i < p; i++)
        a[left + i] = temp[i];
}

void threeWayMergeSort(int a[], int left, int right)
{
    int n, firstSize, secondSize;
    int mid1, mid2;

    if (left >= right)
        return;

    n = right - left + 1;
    firstSize = n / PARTS;
    secondSize = n / PARTS;

    if (n < PARTS) {
        int mid = left + (n / 2) - 1;
        if (mid < left) mid = left;
        threeWayMergeSort(a, left, mid);
        threeWayMergeSort(a, mid + 1, right);
        mergeThree(a, left, mid, mid, right);
        return;
    }

    if (n % PARTS > 0) firstSize++;
    if (n % PARTS > 1) secondSize++;

    mid1 = left + firstSize - 1;
    mid2 = mid1 + secondSize;

    threeWayMergeSort(a, left, mid1);
    threeWayMergeSort(a, mid1 + 1, mid2);
    threeWayMergeSort(a, mid2 + 1, right);
    mergeThree(a, left, mid1, mid2, right);
}

int main(void)
{
    int a[MAX], n, i;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    threeWayMergeSort(a, 0, n - 1);

    printf("Sorted array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}
