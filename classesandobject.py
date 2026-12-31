
class Cat:

    # Attributes / Data Fields
    def __init__(self, name, age):
        self.name = name
        self.age = age

    # Methods
    def meow(self):
        print("Meow Meow!")

    def eat(self):
        print("The cat is eating.")

    def play(self):
        print("The cat is playing.")

    def read(self):
        print("The cat is reading.")


staticVar = 42
myobject = Cat("Kitty", 2)
print(staticVar)

# Creating an object
cat1 = Cat("Kitty", 2)

# Accessing attributes
print("Cat name:", cat1.name)
print("Cat age:", cat1.age)

# Calling methods
cat1.meow()
cat1.eat()
cat1.play()
cat1.read()
