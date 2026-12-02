/*
 * 04-fibonacci-series.c — Print the first n terms of the Fibonacci series
 * Topic: Loops — 0, 1, 1, 2, 3, 5, 8, ...
 */
#include <stdio.h>

int main(void)
{
    int n, i;
    long a = 0, b = 1, next;

    printf("Enter number of terms: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++) {
        printf("%ld ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}

/*
 * Sample Input:  10
 * Sample Output:
 * Enter number of terms: Fibonacci series: 0 1 1 2 3 5 8 13 21 34
 */
