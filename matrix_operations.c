#include <stdio.h>

#define MAX 10

void addMatrices(int a[MAX][MAX], int b[MAX][MAX], int r, int c) {
    int sum[MAX][MAX];

    printf("\nAddition of Matrices:\n");

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}

void multiplyMatrices(int a[MAX][MAX], int b[MAX][MAX], int r1, int c1, int c2) {
    int product[MAX][MAX] = {0};

    printf("\nMultiplication of Matrices:\n");

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) {
                product[i][j] += a[i][k] * b[k][j];
            }
            printf("%d ", product[i][j]);
        }
        printf("\n");
    }
}

void transposeMatrix(int a[MAX][MAX], int r, int c) {
    printf("\nTranspose of Matrix:\n");

    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; i++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0 ||
        r1 > MAX || c1 > MAX || r2 > MAX || c2 > MAX) {
        printf("Invalid matrix dimensions!\n");
        return 1;
    }

    printf("Enter elements of first matrix:\n");
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second matrix:\n");
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);

    if (r1 == r2 && c1 == c2)
        addMatrices(a, b, r1, c1);
    else
        printf("\nAddition not possible!\n");

    if (c1 == r2)
        multiplyMatrices(a, b, r1, c1, c2);
    else
        printf("\nMultiplication not possible!\n");

    transposeMatrix(a, r1, c1);

    return 0;
}