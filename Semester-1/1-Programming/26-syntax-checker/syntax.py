import re
import ast

s = input("Enter the statement:").strip()

try:
    ast.parse(s + "\n    pass")
except SyntaxError:
    print("Not valid")
    exit()

if re.fullmatch(r"if(?:\s+.+|\s*\(.+\)):", s):
    print("Valid if")
elif re.fullmatch(r"while(?:\s+.+|\s*\(.+\)):", s):
    print("Valid while")
elif re.fullmatch(r"def\s+[a-zA-Z_]\w*\(.*\):", s):
    print("Valid def")
else:
    print("Not valid")
