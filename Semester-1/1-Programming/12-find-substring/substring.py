def subcount(string, sub):
	count = 0
	strlen = len(string)
	sublen = len(sub)
    
	for i in range(strlen - sublen + 1):
		if string[i:i + sublen] == sub:
			count += 1
	return count
    
s = input("Enter string: ")
sub = input("Enter sub string: ")
count = subcount(s, sub)
print(count)
