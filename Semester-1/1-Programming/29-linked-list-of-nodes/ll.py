
class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


class LinkedList:
    def __init__(self):
        self.__head = None
        self.__size = 0

    def insert_front(self, x):
        new_node = Node(x)
        new_node.next = self.__head
        self.__head = new_node
        self.__size += 1

    def insert_end(self, x):
        new_node = Node(x)

        if self.__head is None:
            self.__head = new_node
        else:
            temp = self.__head
            while temp.next:
                temp = temp.next
            temp.next = new_node

        self.__size += 1

    def insert_at(self, pos, x):
        if pos < 1 or pos > self.__size + 1:
            print("Invalid position")
            return

        if pos == 1:
            self.insert_front(x)
            return

        new_node = Node(x)
        temp = self.__head

        for i in range(pos - 2):
            temp = temp.next

        new_node.next = temp.next
        temp.next = new_node
        self.__size += 1

    def delete(self, x):
        temp = self.__head
        prev = None

        while temp:
            if temp.data == x:
                if prev is None:
                    self.__head = temp.next
                else:
                    prev.next = temp.next

                self.__size -= 1
                print("Deleted", x)
                return

            prev = temp
            temp = temp.next

        print(x, "not found")

    def search(self, x):
        temp = self.__head
        pos = 1

        while temp:
            if temp.data == x:
                return pos

            temp = temp.next
            pos += 1

        return -1

    def reverse(self):
        prev = None
        current = self.__head

        while current:
            next_node = current.next
            current.next = prev
            prev = current
            current = next_node

        self.__head = prev

    def __len__(self):
        return self.__size

    def __str__(self):
        if self.__head is None:
            return "Empty list"

        result = []
        temp = self.__head

        while temp:
            result.append(str(temp.data))
            temp = temp.next

        return " -> ".join(result) + " -> None"


# Main program
ll = LinkedList()

q = int(input())

for _ in range(q):
    command = input().split()

    match command[0]:

        case "FRONT":
            ll.insert_front(int(command[1]))

        case "END":
            ll.insert_end(int(command[1]))

        case "AT":
            ll.insert_at(int(command[1]), int(command[2]))

        case "DELETE":
            ll.delete(int(command[1]))

        case "SEARCH":
            x = int(command[1])
            pos = ll.search(x)

            if pos == -1:
                print(x, "not found")
            else:
                print(x, "found at position", pos)

        case "REVERSE":
            ll.reverse()

        case "PRINT":
            print(ll)

        case "LENGTH":
            print("Length:", len(ll))
