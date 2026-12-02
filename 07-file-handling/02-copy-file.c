/*
 * 02-copy-file.c — Copy one file into another, character by character
 * Topic: File handling — fgetc() and fputc().
 */
#include <stdio.h>

int main(void)
{
    FILE *src, *dst;
    int ch;

    /* Create the source file first so the program runs standalone */
    src = fopen("source.txt", "w");
    if (src == NULL) {
        printf("Could not create source file.\n");
        return 1;
    }
    fprintf(src, "C programming is fun.\n");
    fprintf(src, "File copy successful.\n");
    fclose(src);
    printf("Created source.txt\n");

    src = fopen("source.txt", "r");
    if (src == NULL) {
        printf("Could not open source file.\n");
        return 1;
    }
    dst = fopen("copy.txt", "w");
    if (dst == NULL) {
        printf("Could not create copy file.\n");
        fclose(src);
        return 1;
    }
    while ((ch = fgetc(src)) != EOF)
        fputc(ch, dst);
    fclose(src);
    fclose(dst);
    printf("Copied to copy.txt\n");

    /* Show the copied file */
    dst = fopen("copy.txt", "r");
    if (dst == NULL) {
        printf("Could not open copy file.\n");
        return 1;
    }
    printf("Contents of copy.txt:\n");
    while ((ch = fgetc(dst)) != EOF)
        putchar(ch);
    fclose(dst);
    return 0;
}

/*
 * Sample Output:
 * Created source.txt
 * Copied to copy.txt
 * Contents of copy.txt:
 * C programming is fun.
 * File copy successful.
 */
