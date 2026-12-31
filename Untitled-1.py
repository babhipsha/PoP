class student:

  def __init__(self, name):
    self.name = name

  def attend_course(self, course):
    print(f"{self.name} is attending {course.course_name}")


class course:

  def __init__(self, course_name):
    self.course_name = course_name


if __name__ == "__main__":
  student1 = student("prasahant")
  course1 = course("python programming")
  student1.attend_course(course1)

  del student1
  print(course1.course_name)