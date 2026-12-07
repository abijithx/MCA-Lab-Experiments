def boxify(strings, symbol):
    if not strings or len(symbol) != 1:
        print("Invalid input")
        return
    width = max(len(s) for s in strings)
    print(symbol * (width + 4))
    for s in strings:
        print(symbol + " " + s.ljust(width) + " " + symbol)
    print(symbol * (width + 4))

n = int(input("Enter number of strings: "))
a = [input("Enter string: ") for _ in range(n)]
sp = input("Enter special character: ")
boxify(a, sp)
