/*
 * 05-palindrome-number.c — Check whether a number reads the same backwards
 * Topic: Loops — reversing a number with a while loop
 */
#include <stdio.h>

int main(void)
{
    int n, original, reversed = 0, digit;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    original = n;
    while (n > 0) {
        digit = n % 10;
        reversed = reversed * 10 + digit;
        n = n / 10;
    }
    if (original == reversed)
        printf("%d is a palindrome.\n", original);
    else
        printf("%d is not a palindrome.\n", original);
    return 0;
}

/*
 * Sample Input:  121
 * Sample Output:
 * Enter a number: 121 is a palindrome.
 */
