#include "../include/matrix.h"
#include <stdio.h>
#define MAX 10

void inputmatrix(int mat[MAX][MAX], int row, int col) {
    printf("Enter the elements (%d x %d):\n", row, col);
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
}

void printmatrix(int mat[MAX][MAX], int row, int col) {
    printf("The matrix is:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

void addmatrix(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            res[i][j] = a[i][j] + b[i][j];
        }
    }
}

void submatrix(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            res[i][j] = a[i][j] - b[i][j];
        }
    }
}

void multimatrix(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            res[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                res[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

void transposematrix(int a[MAX][MAX], int res[MAX][MAX], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            res[j][i] = a[i][j];
        }
    }
}

int main(void) {
    int mat1[MAX][MAX], mat2[MAX][MAX], res[MAX][MAX];
    int row, col, row2, col2;
    int choice;

    printf("....MENU....\n");
    while (1) {
        printf("\n1. Add matrix\n2. Subtract matrix\n3. Multiply matrix\n4. Transpose matrix\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\n...Matrix Addition...\n");
                printf("Enter rows and columns: ");
                scanf("%d %d", &row, &col);
                printf("Matrix A:\n");
                inputmatrix(mat1, row, col);
                printf("Matrix B:\n");
                inputmatrix(mat2, row, col);
                addmatrix(mat1, mat2, res, row, col);
                printf("Result:\n");
                printmatrix(res, row, col);
                break;

            case 2:
                printf("\n...Matrix Subtraction...\n");
                printf("Enter rows and columns: ");
                scanf("%d %d", &row, &col);
                printf("Matrix A:\n");
                inputmatrix(mat1, row, col);
                printf("Matrix B:\n");
                inputmatrix(mat2, row, col);
                submatrix(mat1, mat2, res, row, col);
                printf("Result:\n");
                printmatrix(res, row, col);
                break;

            case 3:
                printf("\n...Matrix Multiplication...\n");
                printf("Enter rows and columns of Matrix A: ");
                scanf("%d %d", &row, &col);
                printf("Enter columns of Matrix B: ");
                scanf("%d", &col2);
                row2 = col; // for multiplication, rows of B = cols of A
                printf("Matrix A:\n");
                inputmatrix(mat1, row, col);
                printf("Matrix B:\n");
                inputmatrix(mat2, row2, col2);
                multimatrix(mat1, mat2, res, row, col, col2);
                printf("Result:\n");
                printmatrix(res, row, col2);
                break;

            case 4:
                printf("\n...Matrix Transpose...\n");
                printf("Enter rows and columns: ");
                scanf("%d %d", &row, &col);
                printf("Matrix:\n");
                inputmatrix(mat1, row, col);
                transposematrix(mat1, res, row, col);
                printf("Result:\n");
                printmatrix(res, col, row); // Transpose swaps rows and cols
                break;

            case 5:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
                break;
        }
    }

    return 0;
}
