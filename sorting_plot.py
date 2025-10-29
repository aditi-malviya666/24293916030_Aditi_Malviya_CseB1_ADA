import matplotlib.pyplot as plt
import numpy as np

# Input data (from your outputs)
n = np.array([500, 1000, 1500, 2000, 2500, 3000, 3500, 4000, 4500, 5000])

bubble = np.array([0.000614, 0.002093, 0.004190, 0.006825, 0.010288, 0.014673, 0.020297, 0.025792, 0.032214])
insertion = np.array([0.000171, 0.000613, 0.001345, 0.002472, 0.003801, 0.005239, 0.007528, 0.009699, 0.011498, 0.014475])
merge = np.array([0.000142, 0.000261, 0.000407, 0.000522, 0.000705, 0.000843, 0.000973, 0.001127, 0.001294])
quick = np.array([0.000025, 0.000057, 0.000115, 0.000179, 0.000249, 0.000307, 0.000448, 0.000465, 0.000505])
selection = np.array([0.000240, 0.000999, 0.001929, 0.003018, 0.005240, 0.007135, 0.012990, 0.012818, 0.014300])

# Normalize times for fair visual comparison (scale to [0, 1])
def normalize(y):
    return y / max(y)

bubble_n = normalize(bubble)
insertion_n = normalize(insertion)
merge_n = normalize(merge)
quick_n = normalize(quick)
selection_n = normalize(selection)

# Linear reference (y = x)
y_linear = normalize(n)

# Plot
plt.figure(figsize=(10,6))
plt.plot(n[:len(bubble)], bubble_n, 'r-o', label="Bubble Sort (O(n²))")
plt.plot(n, insertion_n, 'b-o', label="Insertion Sort (O(n²))")
plt.plot(n[:len(merge)], merge_n, 'g-o', label="Merge Sort (O(n log n))")
plt.plot(n[:len(quick)], quick_n, 'm-o', label="Quick Sort (O(n log n))")
plt.plot(n[:len(selection)], selection_n, 'c-o', label="Selection Sort (O(n²))")

# Add reference y = x line (normalized)
plt.plot(n, y_linear, 'k--', label="Reference y = x (Linear)")

# Labels and title
plt.title("Sorting Algorithms — Normalized Time Comparison (O(n²) vs O(n log n))")
plt.xlabel("Number of Elements (n)")
plt.ylabel("Normalized Execution Time")
plt.legend()
plt.grid(True)
plt.tight_layout()
plt.show()
