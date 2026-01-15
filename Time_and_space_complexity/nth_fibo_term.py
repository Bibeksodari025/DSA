from time import perf_counter
# This program calculates the nth term of the Fibonacci series using an iterative approach.

n = int(input("Enter the nth position of the Fibonacci series: "))

def fibonacci(n):
    a = 1
    b = 1
    for i in range(1,n):
        c = a + b
        a = b
        b = c
    return a

start_time = perf_counter()
fibo = fibonacci(n)
end_time = perf_counter()
execution_time = end_time - start_time

print(f"Execution time: {execution_time:.10f} seconds")
print(f"The {n}th term of the Fibonacci series is: {fibo}")
