/*
 * 03-gcd-lcm.c — GCD (Euclid's algorithm) and LCM of two numbers
 * Topic: Functions — GCD by recursion, LCM = (a*b)/GCD
 */
#include <stdio.h>

int gcd(int a, int b)
{
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

int lcm(int a, int b)
{
    return (a / gcd(a, b)) * b;
}

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("GCD of %d and %d = %d\n", a, b, gcd(a, b));
    printf("LCM of %d and %d = %d\n", a, b, lcm(a, b));
    return 0;
}

/*
 * Sample Input:  12 18
 * Sample Output:
 * Enter two numbers: GCD of 12 and 18 = 6
 * LCM of 12 and 18 = 36
 */
