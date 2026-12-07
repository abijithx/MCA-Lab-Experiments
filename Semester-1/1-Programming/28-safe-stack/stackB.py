class Stack:
    def __init__(self, capacity):
        self.__items = []
        self._capacity = capacity

    def push(self, x):
        if len(self.__items) < self._capacity:
            self.__items.append(x)

    def pop(self):
        if not self.is_empty():
            return self.__items.pop()

    def is_empty(self):
        return len(self.__items) == 0


def balanced(expression):
    s = Stack(len(expression))
    pairs = {')': '(', ']': '[', '}': '{'}
    for ch in expression:
        if ch in "([{":
            s.push(ch)
        elif ch in pairs:
            if s.is_empty() or s.pop() != pairs[ch]:
                return False
    return s.is_empty()

n = int(input())
for _ in range(n):
    print("Balanced" if balanced(input()) else "Not Balanced")
