/*
 * 01-array-max-min.c — Find the largest and smallest element of an array
 * Topic: Arrays — single pass through the array
 */
#include <stdio.h>

int main(void)
{
    int arr[100], n, i, max, min;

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
    max = min = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
    }
    printf("Largest = %d\n", max);
    printf("Smallest = %d\n", min);
    return 0;
}

/*
 * Sample Input:  5 3 9 1 7 4
 * Sample Output:
 * Enter number of elements: Enter 5 elements: Largest = 9
 * Smallest = 1
 */
