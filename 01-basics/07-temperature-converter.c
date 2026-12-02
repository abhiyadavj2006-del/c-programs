/*
 * 07-temperature-converter.c — Convert Celsius <-> Fahrenheit
 * Topic: Basics — switch statement and a small menu
 */
#include <stdio.h>

int main(void)
{
    int choice;
    double temp, result;

    printf("Temperature Converter\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter your choice: ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter temperature: ");
    if (scanf("%lf", &temp) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    switch (choice) {
        case 1:
            result = (temp * 9.0 / 5.0) + 32.0;
            printf("%.2f C = %.2f F\n", temp, result);
            break;
        case 2:
            result = (temp - 32.0) * 5.0 / 9.0;
            printf("%.2f F = %.2f C\n", temp, result);
            break;
        default:
            printf("Invalid choice.\n");
            return 1;
    }
    return 0;
}

/*
 * Sample Input:  1 100
 * Sample Output:
 * Temperature Converter
 * 1. Celsius to Fahrenheit
 * 2. Fahrenheit to Celsius
 * Enter your choice: Enter temperature: 100.00 C = 212.00 F
 */
