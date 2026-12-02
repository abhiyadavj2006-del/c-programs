/*
 * 05-matrix-addition.c — Add two matrices of the same size
 * Topic: Arrays — 2D arrays
 */
#include <stdio.h>

int main(void)
{
    int a[10][10], b[10][10], sum[10][10];
    int rows, cols, i, j;

    printf("Enter rows and columns: ");
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows <= 0 || cols <= 0 || rows > 10 || cols > 10) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter elements of matrix A:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            if (scanf("%d", &a[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
    printf("Enter elements of matrix B:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            if (scanf("%d", &b[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
    printf("Sum of matrices:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}

/*
 * Sample Input:  2 2 1 2 3 4 5 6 7 8
 * Sample Output:
 * Enter rows and columns: Enter elements of matrix A:
 * Enter elements of matrix B:
 * Sum of matrices:
 * 6 8
 * 10 12
 */
