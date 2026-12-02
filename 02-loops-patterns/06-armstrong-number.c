/*
 * 06-armstrong-number.c — Check whether a number is an Armstrong number
 * Topic: Loops — 153 = 1^3 + 5^3 + 3^3
 */
#include <stdio.h>

int main(void)
{
    int n, original, sum = 0, digit;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    original = n;
    while (n > 0) {
        digit = n % 10;
        sum += digit * digit * digit;
        n = n / 10;
    }
    if (original == sum)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);
    return 0;
}

/*
 * Sample Input:  153
 * Sample Output:
 * Enter a number: 153 is an Armstrong number.
 */
