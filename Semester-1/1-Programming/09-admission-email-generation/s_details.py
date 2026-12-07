n = int(input("Enter number of students: "))

for i in range(1, n + 1):
    name = input("Enter full name: ").strip()
    dob = input("Enter DOB (DD-MM-YYYY): ")

    first_name = name.split()[0]
    first_name = first_name.capitalize()

    admn_no = f"26C{i:03d}"
    email = first_name.lower() + "." + admn_no.lower() + "@gectcr.ac.in"
    password = first_name + "#" + admn_no.upper() + "@" + dob.replace("-", "")

    print("Admission Number:", admn_no)
    print("Email ID:", email)
    print("Default Password:", password)
