/*
 * 07-power-recursion.c — Compute x^n using recursion
 * Topic: Recursion — power(x, n) = x * power(x, n-1), power(x, 0) = 1
 */
#include <stdio.h>

long power(int base, int exp)
{
    if (exp == 0)
        return 1;
    return base * power(base, exp - 1);
}

int main(void)
{
    int base, exp;

    printf("Enter base and exponent: ");
    if (scanf("%d %d", &base, &exp) != 2 || exp < 0) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("%d^%d = %ld\n", base, exp, power(base, exp));
    return 0;
}

/*
 * Sample Input:  2 5
 * Sample Output:
 * Enter base and exponent: 2^5 = 32
 */
