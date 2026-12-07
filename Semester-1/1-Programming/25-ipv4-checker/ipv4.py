import re

n = input("Enter IPv4 address: ")
s = n.split(".")
f = 0

if len(s) != 4:
    f = 1
else:
    for w in s:
        if not re.fullmatch(r"25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d", w, re.ASCII):
            f = 1
            break

if f == 1:
    print("Invalid")
else:
    print("Valid")

