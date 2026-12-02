/*
 * 01-struct-student.c — Store student details in a struct
 * Topic: Structures — group different types of data under one name.
 */
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student s;

    printf("Enter roll number: ");
    if (scanf("%d", &s.roll) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter name: ");
    if (scanf("%49s", s.name) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter marks: ");
    if (scanf("%f", &s.marks) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("\nStudent Details:\n");
    printf("Roll No: %d\n", s.roll);
    printf("Name: %s\n", s.name);
    printf("Marks: %.2f\n", s.marks);
    return 0;
}

/*
 * Sample Input:  101 Abhi 8.5
 * Sample Output:
 * Enter roll number: Enter name: Enter marks:
 * Student Details:
 * Roll No: 101
 * Name: Abhi
 * Marks: 8.50
 */
