/*
 * 04-string-via-pointers.c — Walk through a string with a pointer
 * Topic: Pointers — a string is a char array ending with '\0'.
 */
#include <stdio.h>

int main(void)
{
    char str[100];
    char *p;
    int len = 0;

    printf("Enter a string: ");
    if (scanf("%99s", str) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Characters of the string (via pointer):\n");
    for (p = str; *p != '\0'; p++) {
        printf("%c ", *p);
        len++;
    }
    printf("\nLength = %d\n", len);
    return 0;
}

/*
 * Sample Input:  hello
 * Sample Output:
 * Enter a string: Characters of the string (via pointer):
 * h e l l o
 * Length = 5
 */
