n = input("Enter number: ")
r = int(input("Enter length: "))

if len(n) < r:
    n = "0" * (r - len(n)) + n
    
print(n)