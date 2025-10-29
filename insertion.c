#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Insertion sort function
void ins_sort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

// Function to generate a random array
void random_arr(int a[], int n) {
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100000; // random numbers between 0 and 99999
    }
}

int main() {
    srand(time(NULL)); // seed random number generator

    int n = 500; // base size
    for (int i = n; i <= 10 * n; i += n) {
        int *a = (int *)malloc(i * sizeof(int));
        int *t = (int *)malloc(i * sizeof(int));

        if (a == NULL || t == NULL) {
            printf("Memory allocation failed\n");
            return 0;
        }

        random_arr(a, i); // fill array with random values

        clock_t start = clock();

        // Run multiple times for stable timing
        for (int j = 0; j < 1000; j++) {
            // copy array into temp before sorting
            for (int k = 0; k < i; k++) {
                t[k] = a[k];
            }
            ins_sort(t, i);
        }

        clock_t end = clock();

        double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC / 1000;

        printf("Time taken to sort %d elements = %f seconds\n", i, time_taken);

        free(a);
        free(t);
    }

    return 0;
}
