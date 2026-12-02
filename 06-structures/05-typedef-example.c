/*
 * 05-typedef-example.c — Give new names to types with typedef
 * Topic: Structures — typedef makes "struct Student" just "Student".
 */
#include <stdio.h>

typedef struct {
    int roll;
    char name[50];
    float marks;
} Student;          /* Student is now a type name */

typedef int Marks;  /* Marks is just another name for int */

int main(void)
{
    Student s = {101, "Abhi", 8.75f};
    Marks total = 435;   /* same as: int total = 435; */

    printf("Student: %s, Roll: %d, Marks: %.2f\n", s.name, s.roll, s.marks);
    printf("Total marks (typedef int): %d\n", total);
    return 0;
}

/*
 * Sample Output:
 * Student: Abhi, Roll: 101, Marks: 8.75
 * Total marks (typedef int): 435
 */
