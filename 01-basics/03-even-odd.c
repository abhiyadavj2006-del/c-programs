/*
 * 03-even-odd.c — Check whether a number is even or odd
 * Topic: Basics — if-else and the % (modulus) operator
 */
#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    if (n % 2 == 0)
        printf("%d is an even number.\n", n);
    else
        printf("%d is an odd number.\n", n);
    return 0;
}

/*
 * Sample Input:  42
 * Sample Output:
 * Enter a number: 42 is an even number.
 */
