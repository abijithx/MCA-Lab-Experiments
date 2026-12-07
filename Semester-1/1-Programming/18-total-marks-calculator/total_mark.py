n = int(input())
m = int(input())
students = {}

for i in range(n):
    regno = input().strip()
    students[regno] = {}
    for j in range(1, m + 1):
        mark1 = float(input())
        mark2 = float(input())
        students[regno][j] = (mark1, mark2)

result = []
for regno, modules in students.items():
    total = sum(max(marks) for marks in modules.values())
    result.append(f"{regno}: {total:g}")

print(", ".join(result))
