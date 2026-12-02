/*
 * 03-count-words-file.c — Count lines, words and characters in a file
 * Topic: File handling — reading a file one character at a time.
 */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    FILE *fp;
    int ch, lines = 0, words = 0, chars = 0, inWord = 0;

    /* Create a sample file so the program runs standalone */
    fp = fopen("sample.txt", "w");
    if (fp == NULL) {
        printf("Could not create file.\n");
        return 1;
    }
    fprintf(fp, "C is a powerful language.\n");
    fprintf(fp, "File handling is easy.\n");
    fclose(fp);

    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("Could not open file.\n");
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n')
            lines++;
        if (isspace(ch)) {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
    }
    fclose(fp);
    printf("Lines: %d\n", lines);
    printf("Words: %d\n", words);
    printf("Characters: %d\n", chars);
    return 0;
}

/*
 * Sample Output:
 * Lines: 2
 * Words: 9
 * Characters: 49
 */
