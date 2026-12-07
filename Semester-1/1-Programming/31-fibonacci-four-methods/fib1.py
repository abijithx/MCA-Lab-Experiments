def fib(n):
    if n <= 1:
        return n
    return fib(n - 1) + fib(n - 2)
    
n = int(input())
if n < 0:
    print("Invalid input")
else:
    print(fib(n))
