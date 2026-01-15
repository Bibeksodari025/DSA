# This program calculates the nth term of the Fibonacci series using a recursive approach.
from time import perf_counter

n = int(input("Enter the nth position of the Fibonacci series: "))

def fibonacci(n):
    if n == 0:
        return 0
    elif n==1:
        return 1
    else:
        return fibonacci(n-1) + fibonacci(n-2)
    
start_time = perf_counter()
fibo = fibonacci(n)
end_time = perf_counter()
execution_time = end_time - start_time

print(f"Execution time: {execution_time:.10f} seconds")
print(f"The {n}th term of the Fibonacci series is: {fibo}")