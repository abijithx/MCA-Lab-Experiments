n = int(input("Enter number of integers: "))
L = []

for i in range(n):
    L.append(int(input("Enter an integer: ")))

for i in range(0, n - 1, 2):
    L[i], L[i + 1] = L[i + 1], L[i]

print(L)