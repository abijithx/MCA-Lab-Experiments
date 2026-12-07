n = int(input())
s = {}

for i in range(n):
    name = input()
    mark = int(input())
    if name in s:
        print("Duplicate student name")
        exit()
    s.update({name:mark})
    
srt = dict(sorted(s.items(), key=lambda item: item[1], reverse=True))

print(srt)

print(f"Topper: {', '.join(f'{name}: {mark}' for name, mark in srt.items() if mark == max(srt.values())) or 'None'}")

print(f"Students with marks less than 24: {', '.join(f'{name}:{mark}' for name, mark in reversed(srt.items()) if mark < 24) or 'None'}")

avg = (sum(srt.values()) / len(srt)) if srt else 0.00

print(f"Class Average: {avg:.2f} marks")
