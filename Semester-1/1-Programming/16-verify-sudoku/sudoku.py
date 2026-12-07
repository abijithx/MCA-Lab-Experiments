try:
    nums = list(map(int, input().split(",")))
except ValueError:
    print("Invalid!")
    exit()

if len(nums) != 81:
    print("Invalid!")
    exit()

L = [nums[i:i+9] for i in range(0, 81, 9)]
print("[" + ",\n".join(str(row) for row in L) + "]")

required = set(range(1, 10))
for row in L:
    if set(row) != required:
        print("Invalid!")
        exit()

for j in range(9):
    if {L[i][j] for i in range(9)} != required:
        print("Invalid!")
        exit()

for i in range(0, 9, 3):
    for j in range(0, 9, 3):
        sub = {L[r][c] for r in range(i, i+3)
               for c in range(j, j+3)}
        if sub != required:
            print("Invalid!")
            exit()

print("Valid!")
