f = open("marks.txt", "r")
data = f.readlines()
f.close()
total_class = 0
count = 0
highest = float("-inf")
topper = "None"
f = open("results.txt", "w")
f.write("Student Results:\n")
for line in data:
    name, m1, m2, m3 = line.strip().split(",")
    m1 = int(m1)
    m2 = int(m2)
    m3 = int(m3)
    total = m1 + m2 + m3
    average = total / 3
    total_class = total_class + total
    count = count + 1
    if total > highest:
        highest = total
        topper = name
    f.write(name + " - Total: " + str(total))
    f.write(", Average: " + format(average, ".2f") + "\n")
class_average = total_class / (count * 3) if count else 0
f.write("\nClass Average: " + format(class_average, ".2f"))
f.write("\nTopper: " + topper)
f.close()
print("Results written successfully!")
