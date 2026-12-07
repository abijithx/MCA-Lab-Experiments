
class Vehicle:
    total_vehicles = 0

    def __init__(self, reg_no, owner):
        self.reg_no = reg_no
        self._owner = owner
        Vehicle.total_vehicles += 1

    def vehicle_type(self):
        return "Vehicle"

    def toll(self):
        return 0

    def __str__(self):
        return f"{self.vehicle_type()} {self.reg_no} ({self._owner})"


class Bike(Vehicle):
    def __init__(self, reg_no, owner):
        super().__init__(reg_no, owner)

    def vehicle_type(self):
        return "Bike"

    def toll(self):
        return 20


class Car(Vehicle):
    def __init__(self, reg_no, owner, fastag):
        super().__init__(reg_no, owner)
        self.fastag = fastag

    def vehicle_type(self):
        return "Car"

    def toll(self):
        if self.fastag == "Y":
            return 50
        return 60


class Bus(Vehicle):
    def __init__(self, reg_no, owner, seats):
        super().__init__(reg_no, owner)
        self.seats = seats

    def vehicle_type(self):
        return "Bus"

    def toll(self):
        if self.seats <= 30:
            return 150
        return 200


class Truck(Vehicle):
    def __init__(self, reg_no, owner, load):
        super().__init__(reg_no, owner)
        self.load = load

    def vehicle_type(self):
        return "Truck"

    def toll(self):
        return 100 + (20 * self.load)


class TollQueue:
    def __init__(self, capacity):
        self.__items = [None] * capacity
        self.__capacity = capacity
        self.__front = 0
        self.__rear = -1
        self.__count = 0

    def is_empty(self):
        return self.__count == 0

    def is_full(self):
        return self.__count == self.__capacity

    def size(self):
        return self.__count

    def enqueue(self, v):
        if self.is_full():
            return False

        self.__rear = (self.__rear + 1) % self.__capacity
        self.__items[self.__rear] = v
        self.__count += 1
        return True

    def dequeue(self):
        if self.is_empty():
            return None

        v = self.__items[self.__front]
        self.__items[self.__front] = None
        self.__front = (self.__front + 1) % self.__capacity
        self.__count -= 1
        return v


# Main program

capacity = int(input())
q = int(input())

queue = TollQueue(capacity)

served = 0
total_toll = 0

for i in range(q):
    command = input().split()

    if command[0] == "ARRIVE":

        vehicle_type = command[1]
        reg_no = command[2]
        owner = command[3]

        if vehicle_type == "BIKE":
            v = Bike(reg_no, owner)

        elif vehicle_type == "CAR":
            v = Car(reg_no, owner, command[4])

        elif vehicle_type == "BUS":
            v = Bus(reg_no, owner, int(command[4]))

        elif vehicle_type == "TRUCK":
            v = Truck(reg_no, owner, int(command[4]))

        else:
            print("Invalid vehicle type")
            continue

        if not queue.enqueue(v):
            print("Lane full:", reg_no, "redirected")

    elif command[0] == "SERVE":

        v = queue.dequeue()

        if v is None:
            print("No vehicle to serve")
        else:
            toll = v.toll()
            print("Served", v, "- Toll Rs.", toll)

            served += 1
            total_toll += toll

    elif command[0] == "STATUS":
        print("Waiting:", queue.size())


print("Vehicles arrived:", Vehicle.total_vehicles)
print("Vehicles served:", served)
print("Toll collected: Rs.", total_toll)
