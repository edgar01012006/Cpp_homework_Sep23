#include <iostream>

double area(double radius);
int area(int width, int height);
double area(double base, double height);

int main() {
    std::cout << "The area of circle = " << area(3.0) << std::endl;
    std::cout << "The area of rectangle = " << area(3, 4) << std::endl;
    std::cout << "The area of triangle = " << area(6.0, 8.0) << std::endl;
}

double area(double radius) {
    const double P = 3.14;
    return P * radius * radius;
}

int area(int width, int height) {
    return width * height;
}

double area(double base, double height) {
    return (base * height) / 2;
}
