from abc import ABC, abstractmethod


class Shape(ABC):
    @abstractmethod
    def area(self):
        pass

    @abstractmethod
    def perimeter(self):
        pass


class Circle(Shape):
    def __init__(self, radius):
        self.radius = radius

    def area(self):
        return 3.14159265359 * (self.radius ** 2)

    def perimeter(self):
        return 2 * 3.14159265359 * self.radius


class Rectangle(Shape):
    def __init__(self, width, height):
        self.width = width
        self.height = height

    def area(self):
        return self.width * self.height

    def perimeter(self):
        return 2 * (self.width + self.height)

class Square(Shape):
    def __init__(self, side):
        self.side = side
    def area(self):
        return self.side * self.side
    def perimeter(self):
        return 4 * self.side

class Diamond(Shape):
    def __init__(self, side, d1,d2):
        self.side = side
        self.d1 = d1
        self.d2 = d2
    def area(self):
        return self.d1*self.d2/2
    def perimeter(self):
        return 4*(self.d1+self.d2)
class Trapezoid(Shape):
    def __init__(self, left, right, top, bottom,height):
        self.left = left
        self.right = right
        self.top = top
        self.bottom = bottom
        self.height = height
    def area(self):
      return  1/2*( self.top+self.bottom)*self.height
    def perimeter(self):
        return self.left + self.right + self.top + self.bottom
if __name__ == '__main__':
    circle = Circle(5)
    rectangle = Rectangle(4, 6)
    square = Square(2)
    diamond = Diamond(3, 4,5)
    trapezoid = Trapezoid(3,4,5,6,7)
    print("Circle Area:", circle.area())
    print("Circle Perimeter:", circle.perimeter())

    print("Rectangle Area:", rectangle.area())
    print("Rectangle Perimeter:", rectangle.perimeter())

    print("Square Area:", square.area())
    print("Square Perimeter:", square.perimeter())

    print("Diamond Area:", rectangle.area())
    print("Diamond Perimeter:", rectangle.perimeter())

    print("Trapezoid Area:", rectangle.area())
    print("Trapezoid Perimeter:", rectangle.perimeter())