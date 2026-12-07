class Stack:
    def __init__(self, capacity):
        self.__items = []
        self._capacity = capacity
        self.name = "MyStack"

    def is_empty(self):
        return len(self.__items) == 0

    def is_full(self):
        return self.size() >= self._capacity

    def size(self):
        return len(self.__items)

    def push(self, x):
        if self.is_full():
            print("Stack Overflow")
        else:
            self.__items.append(x)

    def pop(self):
        if self.is_empty():
            print("Stack Underflow")
            return None
        return self.__items.pop()

    def peek(self):
        if not self.is_empty():
            return self.__items[-1]
        return None

    def get_capacity(self):
        return self._capacity

    def set_capacity(self, c):
        if c < self.size():
            print("Invalid capacity")
        else:
            self._capacity = c

    def display(self):
        if self.is_empty():
            print("Stack is empty")
        else:
            print("Stack (top -> bottom):", *self.__items[::-1])


if __name__ == "__main__":
    capacity = int(input())
    if capacity < 0:
        print("Invalid capacity")
        exit()
    s = Stack(capacity)
    q = int(input())

    for i in range(q):
        cmd = input().split()

        if cmd[0] == "PUSH":
            s.push(int(cmd[1]))
        elif cmd[0] == "POP":
            x = s.pop()
            if x is not None:
                print("Popped:", x)
        elif cmd[0] == "PEEK":
            x = s.peek()
            if x is None:
                print("Stack is empty")
            else:
                print("Top:", x)
        elif cmd[0] == "SIZE":
            print(f"Size: {s.size()}/{s.get_capacity()}")
        elif cmd[0] == "RESIZE":
            s.set_capacity(int(cmd[1]))
        elif cmd[0] == "DISPLAY":
            s.display()