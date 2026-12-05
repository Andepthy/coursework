#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    Rectangle(double length, double width)
        : length(length), width(width) {}

    double getArea() const {
        return length * width;
    }

    double getPerimeter() const {
        return 2 * (length + width);
    }

    void printInfo() const {
        cout << "长 = " << length << "，宽 = " << width << endl;
    }
};

int main() {
    Rectangle rect(5, 3);

    cout << "面积：" << rect.getArea() << endl;
    cout << "周长：" << rect.getPerimeter() << endl;
    rect.printInfo();

    return 0;
}