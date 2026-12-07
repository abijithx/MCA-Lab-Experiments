import re

n = input("Enter mobile number:")
if re.fullmatch(r"[1-9]\d{9}",n):
    print("valid")
else:
    print("Invalid")
