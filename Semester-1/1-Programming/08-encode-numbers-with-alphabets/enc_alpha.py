def encode_number(n, r):
    num_str = str(n)
    if len(num_str) < r:
        num_str = ("0" * (r - len(num_str))) + num_str
    alphabet = "OABCDEFGHI"
    result = []
    for digit_char in num_str:
        digit = int(digit_char)
        result.append(alphabet[digit])
    return "".join(result)

n = int(input("Enter the number: "))
r = int(input("Enter the minimum length: "))
print(encode_number(n, r))
