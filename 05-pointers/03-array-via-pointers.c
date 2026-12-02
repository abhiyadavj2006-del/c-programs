/*
 * 03-array-via-pointers.c — Read and print an array using only pointers
 * Topic: Pointers — arrays and pointers are closely related in C.
 */
#include <stdio.h>

int main(void)
{
    int arr[100], n, i, sum = 0;
    int *p = arr;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", p + i) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }
    printf("Array elements (via pointers): ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(p + i));
        sum += *(p + i);
    }
    printf("\nSum = %d\n", sum);
    return 0;
}

/*
 * Sample Input:  5 1 2 3 4 5
 * Sample Output:
 * Enter number of elements: Enter 5 elements: Array elements (via pointers): 1 2 3 4 5
 * Sum = 15
 */
