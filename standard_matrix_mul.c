#include <stdio.h>
#include <stdlib.h>
#include <time.h>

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

    return 0;
}
