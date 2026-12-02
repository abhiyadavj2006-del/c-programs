/*
 * 07-string-length-palindrome.c — String length and palindrome check
 * Topic: Strings — done WITHOUT library functions (no strlen)
 */
#include <stdio.h>

int main(void)
{
    char str[100];
    int len = 0, i, isPalindrome = 1;

    printf("Enter a string: ");
    if (scanf("%99s", str) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    /* Length without strlen() */
    while (str[len] != '\0')
        len++;
    printf("Length of \"%s\" = %d\n", str, len);
    /* Palindrome check: compare from both ends */
    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }
    if (isPalindrome)
        printf("\"%s\" is a palindrome.\n", str);
    else
        printf("\"%s\" is not a palindrome.\n", str);
    return 0;
}

/*
 * Sample Input:  madam
 * Sample Output:
 * Enter a string: Length of "madam" = 5
 * "madam" is a palindrome.
 */
