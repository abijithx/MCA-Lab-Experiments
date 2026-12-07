class Stack:
    def __init__(self,c):
        self.__items = []
        self.name = "Mystack"
        self.set_capacity(c)
    def set_capacity(self,c):
        if c<len(self.__items):
            print("Invalid capacity")
        else:
            self._capacity = c
    def get_capacity(self):
        return self._capacity
    def is_empty(self):
        if len(self.__items)== 0:
            return True
    def is_full(self):
        if len(self.__items) == self.get_capacity():
            return True
    def push(self,x):
        if self.is_full():
            print("stack Overflow")
            return
        self.__items.append(x)
    def pop(self):
        if self.is_empty():
            print("stack underflow")
            return None
        return self.__items.pop()
    def peek(self):
        if self.is_empty():
            print("Stack is empty")
            return None
        return self.__items[len(self.__items)-1]
    def display(self):
        if self.is_empty():
            print("Stack is empty")
            return
        print("Stack (top -> bottom):",end =" ")
        l = self.__items[::-1]
        #print(self.__items)
        for i in l:
            print(i,end=" ")
        print()
    def size(self):
        print(f"Size: {len(self.__items)}/{self.get_capacity()}")
s = Stack(5)
s.push(10); s.push(20)
print("Public :", s.name)
print("Protected:", s._capacity)
try:
    print(s.__items) # outside the class: this must fail
except AttributeError:
    print("Private : cannot access s.__items directly")
print("Name mangled:", s._Stack__items)
            
                     
                     

        
