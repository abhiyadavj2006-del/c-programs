/*
 * 08-sum-of-digits.c — Add up all the digits of a number
 * Topic: Loops — 12345 -> 1 + 2 + 3 + 4 + 5 = 15
 */
#include <stdio.h>

int main(void)
{
    int n, original, sum = 0;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    original = n;
    if (n < 0)
        n = -n;
    while (n > 0) {
        sum += n % 10;
        n = n / 10;
    }
    printf("Sum of digits of %d = %d\n", original, sum);
    return 0;
}

/*
 * Sample Input:  12345
 * Sample Output:
 * Enter a number: Sum of digits of 12345 = 15
 */
