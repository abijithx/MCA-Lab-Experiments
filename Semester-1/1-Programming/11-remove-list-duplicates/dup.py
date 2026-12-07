n = int(input("Enter Size:"))
l=[]

for i in range(n):
	num = int(input("Enter the number:"))
	if num not in l:
		l.append(num)
print(l)
