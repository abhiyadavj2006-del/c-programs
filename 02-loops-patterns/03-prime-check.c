/*
 * 03-prime-check.c — Check whether a number is prime
 * Topic: Loops — loop up to sqrt(n) using i*i <= n
 */
#include <stdio.h>

int main(void)
{
    int n, i, isPrime = 1;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    if (n <= 1)
        isPrime = 0;
    else {
        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }
    if (isPrime)
        printf("%d is a prime number.\n", n);
    else
        printf("%d is not a prime number.\n", n);
    return 0;
}

/*
 * Sample Input:  29
 * Sample Output:
 * Enter a number: 29 is a prime number.
 */
