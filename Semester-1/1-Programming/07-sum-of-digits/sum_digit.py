n = int(input("Enter a positive integer: "))

if n < 0:
    print("Invalid Input")
else:
    total = 0
    while n > 0:
        total += n % 10
        n //= 10

    print("Sum of digits:", total)
