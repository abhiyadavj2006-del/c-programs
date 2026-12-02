/*
 * 05-dynamic-memory.c — malloc() and free()
 * Topic: Pointers — allocate memory at runtime, free it when done.
 *         Always check malloc's return value and always free!
 */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *arr, n, i, max;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input.\n");
        return 1;
    }
    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            free(arr);
            return 1;
        }
    }
    max = arr[0];
    printf("Numbers: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
        if (arr[i] > max)
            max = arr[i];
    }
    printf("\nLargest = %d\n", max);
    free(arr);   /* give the memory back */
    printf("Memory freed successfully.\n");
    return 0;
}

/*
 * Sample Input:  5 10 20 30 40 50
 * Sample Output:
 * Enter number of elements: Enter 5 numbers: Numbers: 10 20 30 40 50
 * Largest = 50
 * Memory freed successfully.
 */
