# Task 1: Create Student with following attributes and behaviours
# Attributes: 
# (public) int student_id,
# (public) String student_name,
# (public) String student_password,
# (public) float student_gpa

class Student:

    def __init__(self, student_id, student_name, student_password, student_gpa):
        self.student_id = student_id
        self.student_name = student_name
        self.student_password = student_password
        self.student_gpa = student_gpa


# Creating a Student object
student1 = Student(101, "Abhipsha", "student123", 3.8)

# Displaying student details
print("Student ID:", student1.student_id)
print("Student Name:", student1.student_name)
print("Student Password:", student1.student_password)
print("Student GPA:", student1.student_gpa)


# Task 2: Methods 
# getGrades (Return type: float) public
# getStudentName (Return type: String) public
# roundoffGPA (Return type: int) public


class Student:

    # Constructor
    def __init__(self, student_id, student_name, student_password, student_gpa):
        self.student_id = student_id
        self.student_name = student_name
        self.student_password = student_password
        self.student_gpa = student_gpa

    # Return student GPA
    def getGrades(self):
        return self.student_gpa

    # Return student name
    def getStudentName(self):
        return self.student_name

    # Round off GPA and return an integer
    def roundoffGPA(self):
        return round(self.student_gpa)


# Creating student object
student1 = Student(101, "Abhipsha", "student123", 3.8)

# Calling methods
print("Student GPA:", student1.getGrades())
print("Student Name:", student1.getStudentName())
print("Rounded GPA:", student1.roundoffGPA())

# Task 3: Create a class Abhipsha ---> inherit Student class
# Add some definations... (specifies attributes, behaviours)
# Child class inheriting Student
class Abhipsha(Student):

    # Constructor
    def __init__(self):
        super().__init__(101, "Abhipsha", "student123", 3.8)

    # Additional behaviour
    def displayDetails(self):
        print("Student ID:", self.student_id)
        print("Student Name:", self.student_name)
        print("Student GPA:", self.student_gpa)

abhipsha = Abhipsha()

abhipsha.displayDetails()

# Task 4: Objects and show the behaviours

# Creating an object
student1 = Abhipsha()

# Showing student behaviours
print("Student Name:", student1.getStudentName())

print("Student GPA:", student1.getGrades())

print("Rounded GPA:", student1.roundoffGPA())

# Displaying all student details
student1.displayDetails()

# Task 5: UML class diagram for the above code:
# Student

# Attributes
# - + student_id: int
# - + student_name: String
# - + student_password: String
# - + student_gpa: float
  
#   Methods
# - + getGrades(): float
# - + getStudentName(): String
# - + roundoffGPA(): int

# Inheritance
# Abhipsha

# Attributes
# - Inherits attributes from Student
  
#   Methods
# - + displayDetails(): void