/*
 * 01-factorial-recursion.c — Factorial using recursion
 * Topic: Recursion — a function calling itself. Base case: 0! = 1
 */
#include <stdio.h>

long factorial(int n)
{
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

int main(void)
{
    int n;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Factorial of %d = %ld\n", n, factorial(n));
    return 0;
}

/*
 * Sample Input:  6
 * Sample Output:
 * Enter a number: Factorial of 6 = 720
 */
