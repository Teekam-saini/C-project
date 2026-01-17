#ifndef MATRIX_H
#define MATRIX_H

#define MAX 10

void inputmatrix(int mat[MAX][MAX], int row, int col);
void printmatrix(int mat[MAX][MAX], int row, int col);
void addmatrix(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int row, int col);
void submatrix(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int row, int col);
void multimatrix(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int r1, int c1, int c2);
void transposematrix(int a[MAX][MAX], int res[MAX][MAX], int row, int col);

#endif
