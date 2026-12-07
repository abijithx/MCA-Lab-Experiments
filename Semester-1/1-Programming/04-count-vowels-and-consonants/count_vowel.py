s = input("Enter a string: ")
vowels = "aeiou"
vowel_count = 0
consonant_count = 0

for char in s.lower():
    if char.isalpha():
        if char in vowels:
            vowel_count +=1
        else:
            consonant_count +=1
            
print(f"vowels = {vowel_count}, consonants = {consonant_count}")
