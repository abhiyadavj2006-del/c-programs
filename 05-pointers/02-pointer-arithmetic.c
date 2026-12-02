/*
 * 02-pointer-arithmetic.c — Moving a pointer through an array
 * Topic: Pointers — p+1 points to the NEXT element, not the next byte.
 */
#include <stdio.h>

int main(void)
{
    int arr[] = {10, 20, 30, 40, 50};
    int *ptr = arr;   /* same as &arr[0] */
    int i;

    printf("Array elements using pointer arithmetic:\n");
    for (i = 0; i < 5; i++)
        printf("*(ptr + %d) = %d\n", i, *(ptr + i));

    printf("\nWalking the pointer forward:\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", *ptr);
        ptr++;        /* moves to the next int */
    }
    printf("\n");
    return 0;
}

/*
 * Sample Output:
 * Array elements using pointer arithmetic:
 * *(ptr + 0) = 10
 * *(ptr + 1) = 20
 * *(ptr + 2) = 30
 * *(ptr + 3) = 40
 * *(ptr + 4) = 50
 *
 * Walking the pointer forward:
 * 10 20 30 40 50
 */
