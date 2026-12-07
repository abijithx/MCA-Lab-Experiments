import os

def readInput():
    data = []
    while len(data) == 0 or len(data) < data [0] + 1:
        data.extend(map(int , input ().split ()))
    n = data [0]
    L = data [1:n+1]
    return L

def removeDuplicateListElements(L1):
    newList = []
    for x in L1:
        if L1.count(x) <= 2:
            newList .append(x)
    return newList

if __name__ == '__main__':
    L = readInput()
    newList = removeDuplicateListElements(L)
    if 'OUTPUT_PATH' in os.environ:
        with open(os.environ['OUTPUT_PATH'], 'w') as fptr:
            fptr.write(str(newList) + '\n')
    else:
        print(newList)
