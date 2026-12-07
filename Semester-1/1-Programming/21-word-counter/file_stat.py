import re

with open("input.txt", "r") as f:
    c = f.read()
    words = re.findall(r"\b\w+\b", c.lower())
    frequent_count = 0
    frequent_word = ""

    for item in words:
        if words.count(item) > frequent_count:
            frequent_count = words.count(item)
            frequent_word = item

    print("File Statistics:")
    print(f"Total lines: {len(c.splitlines())}")
    print(f"Total words: {len(words)}")
    print(f"Total characters: {len(c)}")
    print(f"Most frequent word: {frequent_word} ({frequent_count} times)")  
