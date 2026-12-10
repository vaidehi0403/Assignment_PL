#include <iostream>

class Shape {
public:
    virtual double area() const { return 0; }
    virtual ~Shape() = default;
};

class Circle : public Shape {
    double radius;

public:
    explicit Circle(double radius) : radius(radius) {}
    double area() const override {
        constexpr double pi = 3.141592653589793;
        return pi * radius * radius;
    }
};

class Square : public Shape {
    double side;

public:
    explicit Square(double side) : side(side) {}
    double area() const override { return side * side; }
};

int main() {
    Circle circle(3);
    Square square(5);
    const Shape* shapes[] = {&circle, &square};
    for (const Shape* shape : shapes) {
        std::cout << "Area: " << shape->area() << '\n';
    }
}
