class Room:
def __init__(self, room_name):
    self.room_name = room_name

def display(self):
    print(f"Room Name: {self.room_name}")

class house:
    def __init__(self):
        self.rooms = [
            Room("Living Room"),
            Room("Bedroom"),
            Room("Kitchen")
        ]

    def display_rooms(self):
        print("house contains:")
        for room in self.rooms:
            room.display()

if __name__ == "__main__":
    my_house = house()
    my_house.display_rooms()