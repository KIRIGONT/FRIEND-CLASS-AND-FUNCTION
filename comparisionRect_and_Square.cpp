/*This is a program used Create a Rectangle class and a Square class that inherits from Rectangle. Use friend functions to define relationships between them*/
#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
//forward declaration
class Square;
class Rectangle{
    private:
        double length;
        double width;
    public:
    //constructor to initialize length and width befre parameterized it
        Rectangle(double l, double w) : length(l), width(w) {}

        //friend function declaration to compare areas of Rectangle and Square
        friend void compareAreas(const Rectangle& rect, const Square& square);
} ;
class Square : public Rectangle {
    private:
        double side;
    public:
    //constructor to initialize side before parameterized it
        Square(double s) : Rectangle(s, s) ,side(s) {}
        double area()const {
            return std::pow(side, 2);
        }

        //friend function definition to compare areas of Rectangle and Square
        friend void compareAreas(const Rectangle& rect, const Square& square) {
            double rectArea = rect.length * rect.width;
            double squareArea = square.side * square.side;

            std::cout << "Area of Rectangle: " << std::fixed << std::setprecision(2) << rectArea << std::endl;
            std::cout << "Area of Square: " << std::fixed << std::setprecision(2) << squareArea << std::endl;

            if (rectArea > squareArea) {
                std::cout << "Rectangle has a larger area." << std::endl;
            } else if (squareArea > rectArea) {
                std::cout << "Square has a larger area." << std::endl;
            } else {
                std::cout << "Both have equal area." << std::endl;
            }
        }
};
int main() {
    std::cout<<"Enter length and width of Rectangle: ";
    double length, width;
    std::cin >> length >> width;
    Rectangle rect(length, width);
    std::cout<<"Enter side of Square: ";
    double side;
    std::cin >> side;
    Square square(side);
    std::cout<<std::fixed<<std::setprecision(2);

    compareAreas(rect, square);

    return 0;
}