#include <iostream>

class Calculator {
public:
    int add(int first, int second) const { return first + second; }
    double add(double first, double second) const { return first + second; }
};

class Distance {
    int totalCentimeters;

public:
    Distance(int meters, int centimeters)
        : totalCentimeters(meters * 100 + centimeters) {}

    Distance operator+(const Distance& other) const {
        return Distance(0, totalCentimeters + other.totalCentimeters);
    }

    void display() const {
        std::cout << totalCentimeters / 100 << " m "
                  << totalCentimeters % 100 << " cm\n";
    }
};

int main() {
    Calculator calculator;
    std::cout << calculator.add(4, 5) << '\n';
    std::cout << calculator.add(2.5, 3.2) << '\n';
    const Distance first(1, 70);
    const Distance second(2, 50);
    (first + second).display();
}
