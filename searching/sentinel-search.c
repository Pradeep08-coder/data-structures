#include <stdio.h>

int main(void) {
    int a[101], n, key, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    a[n] = key;
    i = 0;
    while (a[i] != key)
        i++;

    if (i < n)
        printf("Element found at position %d.\n", i + 1);
    else
        printf("Element not found.\n");

    return 0;
}
