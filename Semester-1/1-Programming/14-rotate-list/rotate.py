n = int(input("Enter number of elements: "))
L = []

for i in range(n):
	L.append(int(input("Enter elements:")))
    
k = int(input("Enter number of rotations: "))

for j in range(k):
	L = L[-1:] + L[:-1]
    
print(L)