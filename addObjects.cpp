/* Add two objects using a friend function:Create a class Point(x, y) and a friend function that adds two points*/
#include <iostream>
#include <iomanip>
#include <string>

class Point {
private:
    int x, y;
public:
//this creates a constructor for Point class parameterized it then initializes x and y immediately
    Point(int xCoord, int yCoord) : x(xCoord), y(yCoord) {}

    friend Point addPoints(const Point& p1, const Point& p2) {
        return Point(p1.x + p2.x, p1.y + p2.y);
    }

    void display() const {
        std::cout << "Point(" << x << ", " << y << ")" << std::endl;
    }   
};
int main() {
    //creates objects of Point class
    Point point1(2, 3);
    Point point2(4, 5);

    Point result = addPoints(point1, point2);

    std::cout << "Point 1: ";
    point1.display();
    std::cout << "Point 2: ";
    point2.display();
    std::cout << "Result of addition: ";
    result.display();

    return 0;
}