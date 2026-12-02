/*
 * 06-matrix-multiplication.c — Multiply two matrices
 * Topic: Arrays — 2D arrays. Columns of A must equal rows of B.
 */
#include <stdio.h>

int main(void)
{
    int a[10][10], b[10][10], product[10][10];
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and columns of first matrix: ");
    if (scanf("%d %d", &r1, &c1) != 2 ||
        r1 <= 0 || c1 <= 0 || r1 > 10 || c1 > 10) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter rows and columns of second matrix: ");
    if (scanf("%d %d", &r2, &c2) != 2 ||
        r2 <= 0 || c2 <= 0 || r2 > 10 || c2 > 10) {
        printf("Invalid input.\n");
        return 1;
    }
    if (c1 != r2) {
        printf("Cannot multiply: columns of A (%d) != rows of B (%d).\n", c1, r2);
        return 1;
    }
    printf("Enter elements of matrix A:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            if (scanf("%d", &a[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
    printf("Enter elements of matrix B:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            if (scanf("%d", &b[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            product[i][j] = 0;
            for (k = 0; k < c1; k++)
                product[i][j] += a[i][k] * b[k][j];
        }
    }
    printf("Product of matrices:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++)
            printf("%d ", product[i][j]);
        printf("\n");
    }
    return 0;
}

/*
 * Sample Input:  2 2 2 2 1 2 3 4 5 6 7 8
 * Sample Output:
 * Enter rows and columns of first matrix: Enter rows and columns of second matrix:
 * Enter elements of matrix A:
 * Enter elements of matrix B:
 * Product of matrices:
 * 19 22
 * 43 50
 */
