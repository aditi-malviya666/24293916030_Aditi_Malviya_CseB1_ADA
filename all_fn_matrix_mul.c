#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void add(int n, int A[][n], int B[][n], int C[][n]) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            C[i][j] = A[i][j] + B[i][j];
}

void subtract(int n, int A[][n], int B[][n], int C[][n]) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            C[i][j] = A[i][j] - B[i][j];
}

void RandomMatrix(int n, int A[][n]) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            A[i][j] = rand() % 30;
}

void standardMultiplication(int n, int A[][n], int B[][n], int C[][n]) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            C[i][j] = 0;
            for (int k = 0; k < n; k++)
                C[i][j] += A[i][k] * B[k][j];
        }
}

void recursiveMultiply(int n, int A[][n], int B[][n], int C[][n]) {
    if (n == 1) {
        C[0][0] = A[0][0] * B[0][0];
        return;
    }

    int mid = n / 2;
    int A11[mid][mid], A12[mid][mid], A21[mid][mid], A22[mid][mid];
    int B11[mid][mid], B12[mid][mid], B21[mid][mid], B22[mid][mid];
    int C11[mid][mid], C12[mid][mid], C21[mid][mid], C22[mid][mid];
    int temp1[mid][mid], temp2[mid][mid];

    for (int i = 0; i < mid; i++)
        for (int j = 0; j < mid; j++) {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + mid];
            A21[i][j] = A[i + mid][j];
            A22[i][j] = A[i + mid][j + mid];

            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + mid];
            B21[i][j] = B[i + mid][j];
            B22[i][j] = B[i + mid][j + mid];
        }

    recursiveMultiply(mid, A11, B11, temp1);
    recursiveMultiply(mid, A12, B21, temp2);
    add(mid, temp1, temp2, C11);

    recursiveMultiply(mid, A11, B12, temp1);
    recursiveMultiply(mid, A12, B22, temp2);
    add(mid, temp1, temp2, C12);

    recursiveMultiply(mid, A21, B11, temp1);
    recursiveMultiply(mid, A22, B21, temp2);
    add(mid, temp1, temp2, C21);

    recursiveMultiply(mid, A21, B12, temp1);
    recursiveMultiply(mid, A22, B22, temp2);
    add(mid, temp1, temp2, C22);

    for (int i = 0; i < mid; i++)
        for (int j = 0; j < mid; j++) {
            C[i][j] = C11[i][j];
            C[i][j + mid] = C12[i][j];
            C[i + mid][j] = C21[i][j];
            C[i + mid][j + mid] = C22[i][j];
        }
}

void strassenMultiplication(int n, int A[][n], int B[][n], int C[][n]) {
    if (n == 1) {
        C[0][0] = A[0][0] * B[0][0];
        return;
    }

    int mid = n / 2;
    int A11[mid][mid], A12[mid][mid], A21[mid][mid], A22[mid][mid];
    int B11[mid][mid], B12[mid][mid], B21[mid][mid], B22[mid][mid];
    int C11[mid][mid], C12[mid][mid], C21[mid][mid], C22[mid][mid];
    int M1[mid][mid], M2[mid][mid], M3[mid][mid], M4[mid][mid];
    int M5[mid][mid], M6[mid][mid], M7[mid][mid];
    int temp1[mid][mid], temp2[mid][mid];

    for (int i = 0; i < mid; i++)
        for (int j = 0; j < mid; j++) {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + mid];
            A21[i][j] = A[i + mid][j];
            A22[i][j] = A[i + mid][j + mid];

            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + mid];
            B21[i][j] = B[i + mid][j];
            B22[i][j] = B[i + mid][j + mid];
        }

    add(mid, A11, A22, temp1);
    add(mid, B11, B22, temp2);
    strassenMultiplication(mid, temp1, temp2, M1);

    add(mid, A21, A22, temp1);
    strassenMultiplication(mid, temp1, B11, M2);

    subtract(mid, B12, B22, temp1);
    strassenMultiplication(mid, A11, temp1, M3);

    subtract(mid, B21, B11, temp1);
    strassenMultiplication(mid, A22, temp1, M4);

    add(mid, A11, A12, temp1);
    strassenMultiplication(mid, temp1, B22, M5);

    subtract(mid, A21, A11, temp1);
    add(mid, B11, B12, temp2);
    strassenMultiplication(mid, temp1, temp2, M6);

    subtract(mid, A12, A22, temp1);
    add(mid, B21, B22, temp2);
    strassenMultiplication(mid, temp1, temp2, M7);

    add(mid, M1, M4, temp1);
    add(mid, temp1, M7, temp2);
    subtract(mid, temp2, M5, C11);

    add(mid, M3, M5, C12);
    add(mid, M2, M4, C21);

    subtract(mid, M1, M2, temp1);
    add(mid, temp1, M3, temp2);
    add(mid, temp2, M6, C22);

    for (int i = 0; i < mid; i++)
        for (int j = 0; j < mid; j++) {
            C[i][j] = C11[i][j];
            C[i][j + mid] = C12[i][j];
            C[i + mid][j] = C21[i][j];
            C[i + mid][j + mid] = C22[i][j];
        }
}

int main() {
    srand(time(NULL));
    int sizes[] = {12, 22, 33, 44, 55, 66};
    int numSizes = sizeof(sizes) / sizeof(sizes[0]);

    printf("Standard Multiplication:\n");
    for (int s = 0; s < numSizes; s++) {
        int n = sizes[s];
        int A[n][n], B[n][n], C[n][n];
        RandomMatrix(n, A);
        RandomMatrix(n, B);

        clock_t start = clock();
        for (int i = 0; i < 1000; i++)
            standardMultiplication(n, A, B, C);
        clock_t end = clock();

        double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC / 1000;
        printf("n = %d\tTime = %f sec\n", n, time_taken);
    }

    printf("\nRecursive Multiply:\n");
    for (int s = 0; s < numSizes; s++) {
        int n = sizes[s];
        int A[n][n], B[n][n], C[n][n];
        RandomMatrix(n, A);
        RandomMatrix(n, B);

        clock_t start = clock();
        for (int i = 0; i < 1000; i++)
            recursiveMultiply(n, A, B, C);
        clock_t end = clock();

        double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC / 1000;
        printf("n = %d\tTime = %f sec\n", n, time_taken);
    }

    printf("\nStrassen Multiplication:\n");
    for (int s = 0; s < numSizes; s++) {
        int n = sizes[s];
        int A[n][n], B[n][n], C[n][n];
        RandomMatrix(n, A);
        RandomMatrix(n, B);

        clock_t start = clock();
        for (int i = 0; i < 1000; i++)
            strassenMultiplication(n, A, B, C);
        clock_t end = clock();

        double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC / 1000;
        printf("n = %d\tTime = %f sec\n", n, time_taken);
    }

    return 0;
}
