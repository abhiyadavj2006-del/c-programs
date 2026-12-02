/*
 * 06-insertion-sort.c — Sort by inserting each element into its place
 * Topic: DSA — insertion sort, O(n^2), fast on nearly-sorted data
 */
#include <stdio.h>

int main(void)
{
    int arr[100], n, i, j, key;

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
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
    printf("Sorted array: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

/*
 * Sample Input:  6 12 11 13 5 6 7
 * Sample Output:
 * Enter number of elements: Enter 6 elements: Sorted array: 5 6 7 11 12 13
 */
