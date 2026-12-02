/*
 * 03-array-of-structs.c — Store many students in an array of structs
 * Topic: Structures — array of struct Student, printed in a loop.
 */
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student students[50];
    int n, i;

    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 50) {
        printf("Invalid input.\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("Enter roll, name, marks for student %d: ", i + 1);
        if (scanf("%d %49s %f", &students[i].roll, students[i].name,
                  &students[i].marks) != 3) {
            printf("Invalid input.\n");
            return 1;
        }
    }
    printf("\nAll Students:\n");
    for (i = 0; i < n; i++)
        printf("Roll: %d, Name: %s, Marks: %.2f\n",
               students[i].roll, students[i].name, students[i].marks);
    return 0;
}

/*
 * Sample Input:  2 101 Abhi 8.5 102 Ravi 9.1
 * Sample Output:
 * Enter number of students: Enter roll, name, marks for student 1: Enter roll, name, marks for student 2:
 * All Students:
 * Roll: 101, Name: Abhi, Marks: 8.50
 * Roll: 102, Name: Ravi, Marks: 9.10
 */
