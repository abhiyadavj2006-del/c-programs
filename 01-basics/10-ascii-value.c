/*
 * 10-ascii-value.c — Print the ASCII value of a character
 * Topic: Basics — characters are stored as integer codes
 */
#include <stdio.h>

int main(void)
{
    char ch;

    printf("Enter a character: ");
    if (scanf(" %c", &ch) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("ASCII value of '%c' is %d\n", ch, ch);
    return 0;
}

/*
 * Sample Input:  A
 * Sample Output:
 * Enter a character: ASCII value of 'A' is 65
 */
