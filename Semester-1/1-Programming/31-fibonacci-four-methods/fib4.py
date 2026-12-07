def fib(n):
    if n < 0:
        return -1
    if n <= 1:
        return n

    prev, curr = 0, 1
    for _ in range(2, n + 1):
        prev, curr = curr, prev + curr

    return curr

n = int(input())
if n < 0:
    print("Invalid input")
else:
    print(fib(n))
