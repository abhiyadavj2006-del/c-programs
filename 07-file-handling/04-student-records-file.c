/*
 * 04-student-records-file.c — Save student records to a file, read them back
 * Topic: File handling — a small real-world use case.
 */
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main(void)
{
    FILE *fp;
    struct Student s;
    int n, i;

    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input.\n");
        return 1;
    }
    fp = fopen("records.txt", "w");
    if (fp == NULL) {
        printf("Could not create file.\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("Enter roll, name, marks for student %d: ", i + 1);
        if (scanf("%d %49s %f", &s.roll, s.name, &s.marks) != 3) {
            printf("Invalid input.\n");
            fclose(fp);
            return 1;
        }
        fprintf(fp, "%d %s %.2f\n", s.roll, s.name, s.marks);
    }
    fclose(fp);
    printf("Saved %d records to records.txt\n", n);

    fp = fopen("records.txt", "r");
    if (fp == NULL) {
        printf("Could not open file for reading.\n");
        return 1;
    }
    printf("Records read from file:\n");
    while (fscanf(fp, "%d %49s %f", &s.roll, s.name, &s.marks) == 3)
        printf("Roll: %d, Name: %s, Marks: %.2f\n", s.roll, s.name, s.marks);
    fclose(fp);
    return 0;
}

/*
 * Sample Input:  2 101 Abhi 8.5 102 Ravi 9.1
 * Sample Output:
 * Enter number of students: Enter roll, name, marks for student 1: Enter roll, name, marks for student 2: Saved 2 records to records.txt
 * Records read from file:
 * Roll: 101, Name: Abhi, Marks: 8.50
 * Roll: 102, Name: Ravi, Marks: 9.10
 */
