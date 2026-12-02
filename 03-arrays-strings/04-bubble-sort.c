/*
 * 04-bubble-sort.c — Sort an array by swapping adjacent elements
 * Topic: Arrays — bubble sort, O(n^2)
 */
#include <stdio.h>

int main(void)
{
    int arr[100], n, i, j, temp;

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
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Sorted array: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

/*
 * Sample Input:  6 64 34 25 12 22 11
 * Sample Output:
 * Enter number of elements: Enter 6 elements: Sorted array: 11 12 22 25 34 64
 */
