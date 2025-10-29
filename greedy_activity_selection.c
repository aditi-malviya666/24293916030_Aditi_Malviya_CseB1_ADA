#include <stdio.h>
#include <time.h>

// Function to sort activities by finish time
void sortActivities(int start[], int finish[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (finish[i] > finish[j]) {
                // Swap finish times
                temp = finish[i];
                finish[i] = finish[j];
                finish[j] = temp;

                // Swap start times accordingly
                temp = start[i];
                start[i] = start[j];
                start[j] = temp;
            }
        }
    }
}

// Function to implement the Activity Selection Problem (Greedy)
void activitySelection(int start[], int finish[], int n) {
    // Step 1: Sort by finish time
    sortActivities(start, finish, n);

    printf("\nSelected Activities (Start, Finish):\n");

    // Step 2: Always select the first activity
    int i = 0;
    printf("(%d, %d)\n", start[i], finish[i]);
    int count = 1; // first activity selected

    // Step 3: Select non-overlapping activities
    for (int j = 1; j < n; j++) {
        if (start[j] >= finish[i]) {
            printf("(%d, %d)\n", start[j], finish[j]);
            i = j;
            count++;
        }
    }

    printf("\nMaximum number of non-overlapping activities = %d\n", count);
}

int main() {
    // Example data
    int start[] = {1, 2, 3, 0, 5, 8, 5};
    int finish[] = {3, 4, 5, 6, 7, 9, 9};
    int n = sizeof(start) / sizeof(start[0]);

    // Start measuring time
    clock_t start_time, end_time;
    double total_time;

    start_time = clock(); // Start clock

    // Run multiple times for stable timing
    for (int k = 0; k < 1000; k++) {
        activitySelection(start, finish, n);
    }

    end_time = clock(); // End clock

    // Calculate execution time
    total_time = ((double)(end_time - start_time)) / CLOCKS_PER_SEC / 1000;

    printf("\nExecution Time: %.8f seconds\n", total_time);
    printf("Time Complexity: O(n^2)\n");
    printf("Space Complexity: O(1)\n");

    return 0;
}
