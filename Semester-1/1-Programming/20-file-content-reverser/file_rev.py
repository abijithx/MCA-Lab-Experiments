with open("input.txt", "r") as f:
    d = f.read()

with open("reverse.txt", "w") as f:
    f.write(d[::-1])

print(d)
print("Reverse")
print(d[::-1]) 
