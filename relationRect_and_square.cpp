/* Create a Rectangle class and a Square class that inherits from Rectangle. Use friend functions to define relationships between them. */
#include <iostream>
#include <iomanip>
#include <string>
class Rectangle {
private:
    double length;
    double width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double area() const {
        return length * width;
    }
    friend class Square; // Declare Square as a friend class
};
class Square {
private:
    double side;    
public:
    Square(double s) : side(s) {}
    double area() const {
        return std::pow(side, 2);
    }   
    double areaFromRectangle(const Rectangle& rect) const {
        return rect.area();
    }
    friend class Rectangle; // Declare Rectangle as a friend class
};
int main() {
    Rectangle rect(4.0, 5.0);
    Square square(4.0);

    std::cout << "Area of Rectangle: " << std::fixed << std::setprecision(2) << rect.area() << std::endl;
    std::cout << "Area of Square: " << std::fixed << std::setprecision(2) << square.area() << std::endl;
    std::cout << "Area of Rectangle accessed from Square: " << std::fixed << std::setprecision(2) << square.areaFromRectangle(rect) << std::endl;

    return 0;
}