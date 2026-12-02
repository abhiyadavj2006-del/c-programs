/*
 * 02-fibonacci-recursion.c — nth Fibonacci number using recursion
 * Topic: Recursion — fib(n) = fib(n-1) + fib(n-2), fib(0)=0, fib(1)=1
 */
#include <stdio.h>

long fibonacci(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void)
{
    int n;

    printf("Enter n: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Fibonacci number at position %d = %ld\n", n, fibonacci(n));
    return 0;
}

/*
 * Sample Input:  10
 * Sample Output:
 * Enter n: Fibonacci number at position 10 = 55
 */
