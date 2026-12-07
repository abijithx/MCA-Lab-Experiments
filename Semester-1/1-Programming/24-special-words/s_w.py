import re

n = int(input("Enter number of strings: "))
s = []

print("Enter strings:")
for i in range(n):
    s.append(input())

r = []

for w in s:
    if re.fullmatch(r"[aA]([a-zA-Z]*[aA])?", w):
        r.append(w)

if len(r) > 0:
    print("The strings starting and ending with 'a' are:")
    for i in r:
        print(i)
else:
    print("No matching strings found.")
