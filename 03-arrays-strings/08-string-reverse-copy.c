/*
 * 08-string-reverse-copy.c — Copy and reverse a string manually
 * Topic: Strings — done WITHOUT strcpy()/strrev()
 */
#include <stdio.h>

int main(void)
{
    char str[100], copy[100], reversed[100];
    int len = 0, i;

    printf("Enter a string: ");
    if (scanf("%99s", str) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    /* Copy manually */
    while (str[len] != '\0') {
        copy[len] = str[len];
        len++;
    }
    copy[len] = '\0';
    /* Reverse manually */
    for (i = 0; i < len; i++)
        reversed[i] = str[len - 1 - i];
    reversed[len] = '\0';
    printf("Original string: %s\n", str);
    printf("Copied string:   %s\n", copy);
    printf("Reversed string: %s\n", reversed);
    return 0;
}

/*
 * Sample Input:  hello
 * Sample Output:
 * Enter a string: Original string: hello
 * Copied string:   hello
 * Reversed string: olleh
 */
