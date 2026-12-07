c = input("Enter character: ")
vowels = "aeiou"
if len(c) == 1 and c.lower() in vowels:
    print("Character is a vowel")
else:
    print("Character is not a vowel")
