def fib(n, l: dict = None):
    if l is None:
        l = {}
    
    if n in l:
        return l[n]
    
    if n <= 1:
        return n
    
    l[n] = fib(n - 1, l) + fib(n - 2, l)
    return l[n]

n = int(input())
if n < 0:
    print("Invalid input")
else:
    print(fib(n))
