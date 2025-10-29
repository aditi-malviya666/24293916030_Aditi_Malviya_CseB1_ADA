import matplotlib.pyplot as plt

# Data from your Fractional Knapsack output
n = [10, 50, 100, 200, 400, 800, 1600]
time_sec = [0.00000000, 0.00000200, 0.00000400, 0.00001100, 0.00001800, 0.00004200, 0.00009000]
memory_bytes = [160, 800, 1600, 3200, 6400, 12800, 25600]

# Create the figure
fig, ax1 = plt.subplots(figsize=(8, 5))

# Plot execution time (blue)
ax1.set_xlabel("Number of Items (n)")
ax1.set_ylabel("Execution Time (seconds)", color='blue')
ax1.plot(n, time_sec, 'o-b', label="Execution Time")
ax1.tick_params(axis='y', labelcolor='blue')

# Create twin axis for memory usage
ax2 = ax1.twinx()
ax2.set_ylabel("Memory Used (Bytes)", color='red')
ax2.plot(n, memory_bytes, 's-r', label="Memory Used")
ax2.tick_params(axis='y', labelcolor='red')

# Title and layout
plt.title("Fractional Knapsack: Time vs Space Complexity")
fig.tight_layout()
plt.grid(True)
plt.show()
