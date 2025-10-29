import matplotlib.pyplot as plt

# Given data
n = [12, 22, 33, 44, 55, 66]

standard_time = [0.000002, 0.000022, 0.000086, 0.000219, 0.000531, 0.000642]
recursive_time = [0.000004, 0.000065, 0.000524, 0.000546, 0.000627, 0.004300]
strassen_time = [0.000016, 0.000084, 0.000598, 0.000656, 0.000759, 0.004185]

# Plot each method
plt.plot(n, standard_time, marker='o', label='Standard Multiplication')
plt.plot(n, recursive_time, marker='s', label='Recursive Multiplication')
plt.plot(n, strassen_time, marker='^', label='Strassen Multiplication')

# Labels and title
plt.xlabel('Matrix Size (n)')
plt.ylabel('Execution Time (seconds)')
plt.title('Matrix Multiplication Time Comparison')
plt.legend()
plt.grid(True)
plt.tight_layout()

# Display graph
plt.show()
