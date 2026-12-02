/*
 * 01-write-read-file.c — Write text to a file, then read it back
 * Topic: File handling — fopen, fprintf, fgets, fclose.
 *         Run this program from a folder where you can create files.
 */
#include <stdio.h>

int main(void)
{
    FILE *fp;
    char line[200];

    /* Write mode: creates demo.txt (or overwrites it) */
    fp = fopen("demo.txt", "w");
    if (fp == NULL) {
        printf("Could not create file.\n");
        return 1;
    }
    fprintf(fp, "Hello, file handling in C!\n");
    fprintf(fp, "This file was created by a C program.\n");
    fclose(fp);
    printf("Writing to demo.txt... done.\n");

    /* Read mode: print the file back */
    fp = fopen("demo.txt", "r");
    if (fp == NULL) {
        printf("Could not open file for reading.\n");
        return 1;
    }
    printf("Reading back from demo.txt:\n");
    while (fgets(line, sizeof(line), fp) != NULL)
        printf("%s", line);
    fclose(fp);
    return 0;
}

/*
 * Sample Output:
 * Writing to demo.txt... done.
 * Reading back from demo.txt:
 * Hello, file handling in C!
 * This file was created by a C program.
 */
