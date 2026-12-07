
def replace_all(s, c, r):
    result = ""
    for char in s:
        if char == c:
            result += r
        else:
            result += char
    return result

def replace_left(s, c, r):
    result = ""
    replace = False
    for char in s:
        if char == c and replace == False:
            result += r
            replace = True
        else:
            result += char
    return result

def replace_right(s, c, r):
    result = ""
    replace = False
    for i in range(len(s)-1, -1, -1):
        if s[i] == c and replace == False:
            result += r
            replace = True
        else:
            result += s[i]
    return result[::-1]
    
def replace_first_n(s, c, r):
    n = int(input("Enter number of replacements: "))
    if n < 0:
        return "Invalid input"
    result = ""
    count = 0
    for char in s:
        if char == c and count < n:
            result += r
            count += 1
        else:
            result += char
    return result

    
s = input("Enter string: ")
c = input("Enter character to be replaced: ")
r = input("Enter character to replace: ")

print("Replace all:", replace_all(s, c, r))
print("First left:", replace_left(s, c, r))
print("First right:", replace_right(s, c, r))
print(replace_first_n(s, c, r))
