/*
 * 02-nested-struct.c — A struct inside another struct
 * Topic: Structures — struct Date nested inside struct Student.
 */
#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Student {
    char name[50];
    int roll;
    struct Date dob;   /* nested struct */
};

int main(void)
{
    struct Student s;

    printf("Enter name: ");
    if (scanf("%49s", s.name) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter roll number: ");
    if (scanf("%d", &s.roll) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter date of birth (dd mm yyyy): ");
    if (scanf("%d %d %d", &s.dob.day, &s.dob.month, &s.dob.year) != 3) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("\nStudent: %s (Roll: %d)\n", s.name, s.roll);
    printf("DOB: %02d/%02d/%d\n", s.dob.day, s.dob.month, s.dob.year);
    return 0;
}

/*
 * Sample Input:  Abhi 101 15 8 2006
 * Sample Output:
 * Enter name: Enter roll number: Enter date of birth (dd mm yyyy):
 * Student: Abhi (Roll: 101)
 * DOB: 15/08/2006
 */
