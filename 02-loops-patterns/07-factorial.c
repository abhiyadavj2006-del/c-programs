/*
 * 07-factorial.c — Factorial of a number using a loop
 * Topic: Loops — 6! = 6 x 5 x 4 x 3 x 2 x 1 = 720
 */
#include <stdio.h>

int main(void)
{
    int n, i;
    long fact = 1;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input.\n");
        return 1;
    }
    for (i = 1; i <= n; i++)
        fact *= i;
    printf("Factorial of %d = %ld\n", n, fact);
    return 0;
}

/*
 * Sample Input:  6
 * Sample Output:
 * Enter a number: Factorial of 6 = 720
 */
