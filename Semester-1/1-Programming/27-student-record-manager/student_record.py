class Student:
    college = "GEC Thrissur"
    pass_mark = 40
    count = 0
    def __init__(self, roll, name, marks):
        self.roll = roll
        self.name = name
        self.marks = marks
        Student.count += 1
    
    def total(self):
        return sum(self.marks)
        
    def average(self):
        avg = self.total()/len(self.marks)
        return avg
    
    def result(self):
        for mark in self.marks:
            if mark < self.pass_mark:
                return "FAIL"
        return "PASS"
        
    def display(self):
        print(f"{self.roll} {self.name} {self.total()} {self.average():.2f} {self.result()}")



n = int(input())
students = []
topper = []

for i in range(n):
    a = input().split()
    s = Student(a[0], a[1], list(map(int, a[2:5])))
    students.append(s)
    
new_mark = int(input())
print(f"College: {Student.college}")
print(f"Total students: {Student.count}")

for i in students:
    i.display()
    
Student.pass_mark = new_mark
print(f"--- Pass mark changed to {new_mark} ---")

for i in students:
    print(f"{i.roll} {i.name} {i.result()}")
    
if not students:
    print("Topper: None")
    exit()

top = students[0]

for i in students:
    if(i.total() > top.total()):
        top = i
        
print(f"Topper: {top.name} ({top.total()})")
        


