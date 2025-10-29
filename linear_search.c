#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int linear_search(int a[], int x, int size) {
    for (int i = 0; i < size; i++) {
        if (a[i] == x) {
            return 1; // Found
        }
    }
    return -1; // Not found
}

void generateRandomArr(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100000; // Random values up to 99999
    }
}

int main() {
    srand(time(NULL)); // Seed random generator once

    printf("Enter number of elements: ");
    int n;
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    generateRandomArr(arr, n);

    int x = arr[rand() % n]; // Randomly pick one element to search

    clock_t start = clock();
    for (int i = 0; i < 1000; i++) { // Repeat many times for averaging
        linear_search(arr, x, n);
    }
    clock_t end = clock();

    double total_time = (double)(end - start) / CLOCKS_PER_SEC;
    double avg_time = total_time / 1000.0;

    printf("\n--------------------------------------\n");
    printf("Linear Search Time Analysis\n");
    printf("--------------------------------------\n");
    printf("Number of elements: %d\n", n);
    printf("Average time per search: %.10f seconds\n", avg_time);
    printf("--------------------------------------\n");

    free(arr);
    return 0;
}
