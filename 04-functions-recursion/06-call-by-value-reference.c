/*
 * 06-call-by-value-reference.c — Call by value vs call by reference
 * Topic: Functions — by value copies the data (no change outside),
 *         by reference passes the address (changes the original).
 */
#include <stdio.h>

void swapByValue(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    printf("Inside swapByValue:      a = %d, b = %d\n", a, b);
}

void swapByReference(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("Inside swapByReference:  a = %d, b = %d\n", *a, *b);
}

int main(void)
{
    int a = 10, b = 20;

    printf("Before swap: a = %d, b = %d\n", a, b);
    swapByValue(a, b);
    printf("After call-by-value swap:     a = %d, b = %d (no change)\n", a, b);
    swapByReference(&a, &b);
    printf("After call-by-reference swap: a = %d, b = %d\n", a, b);
    return 0;
}

/*
 * Sample Output:
 * Before swap: a = 10, b = 20
 * Inside swapByValue:      a = 20, b = 10
 * After call-by-value swap:     a = 10, b = 20 (no change)
 * Inside swapByReference:  a = 20, b = 10
 * After call-by-reference swap: a = 20, b = 10
 */
