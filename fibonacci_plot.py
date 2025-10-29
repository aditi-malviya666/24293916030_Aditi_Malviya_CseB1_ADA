import matplotlib.pyplot as plt

# Data
n_4a = [15, 20, 25, 30, 35]
time_4a = [0.000002, 0.000160, 0.000759, 0.008562, 0.090910]

n_4b = [20, 25, 30, 35, 40]
time_4b = [6.1e-8, 9.6e-8, 1.04e-7, 1.29e-7, 1.04e-7]

n_4c = [25, 30, 35, 40, 45, 50]
time_4c = [2.762e-7, 4.169e-7, 4.334e-7, 4.990e-7, 6.119e-7, 1.591e-6]

n_4d = [25, 30, 35, 40, 45, 50]
time_4d = [1.764e-7, 2.257e-7, 2.040e-7, 2.468e-7, 2.989e-7, 3.571e-7]

# Plotting
plt.figure(figsize=(6, 10))  # Taller figure elongates y-axis

plt.plot(n_4a, time_4a, 'o-', label='Recursion (4a)', color='red')
plt.plot(n_4b, time_4b, 's-', label='Iteration (4b)', color='green')
plt.plot(n_4c, time_4c, '^-', label='Memoization (4c)', color='blue')
plt.plot(n_4d, time_4d, 'd-', label='Bottom-Up DP (4d)', color='purple')

# Labels and Title
plt.xlabel('Fibonacci Number (n)', fontsize=12)
plt.ylabel('Execution Time (seconds)', fontsize=12)
plt.title('Fibonacci Execution Time by Algorithm', fontsize=14)
plt.legend()
plt.grid(True)
plt.yscale('log')

# Compress x-axis
plt.xlim(14, 51)
plt.xticks(range(15, 51, 5))

plt.tight_layout()
plt.show()