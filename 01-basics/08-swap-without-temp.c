/*
 * 08-swap-without-temp.c — Swap two numbers without a third variable
 * Topic: Basics — arithmetic trick (a = a + b; b = a - b; a = a - b)
 */
#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Before swapping: a = %d, b = %d\n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After swapping:  a = %d, b = %d\n", a, b);
    return 0;
}

/*
 * Sample Input:  15 27
 * Sample Output:
 * Enter two numbers: Before swapping: a = 15, b = 27
 * After swapping:  a = 27, b = 15
 */
