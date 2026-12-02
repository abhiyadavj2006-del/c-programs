/*
 * 05-selection-sort.c — Sort by repeatedly picking the smallest element
 * Topic: DSA — selection sort, O(n^2)
 */
#include <stdio.h>

int main(void)
{
    int arr[100], n, i, j, minIndex, temp;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }
    for (i = 0; i < n - 1; i++) {
        minIndex = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
    printf("Sorted array: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

/*
 * Sample Input:  6 64 25 12 22 11 90
 * Sample Output:
 * Enter number of elements: Enter 6 elements: Sorted array: 11 12 22 25 64 90
 */
