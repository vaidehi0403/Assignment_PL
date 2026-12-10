#include <iostream>
#include <string>

class PersonalDetails {
    std::string name;

public:
    explicit PersonalDetails(const std::string& name) : name(name) {}
    void showName() const { std::cout << "Name: " << name << '\n'; }
};

class SalaryDetails {
    double salary;

public:
    explicit SalaryDetails(double salary) : salary(salary) {}
    void showSalary() const { std::cout << "Salary: " << salary << '\n'; }
};

class Employee : public PersonalDetails, public SalaryDetails {
public:
    Employee(const std::string& name, double salary)
        : PersonalDetails(name), SalaryDetails(salary) {}

    void display() const {
        showName();
        showSalary();
    }
};

class Shape {
protected:
    void showArea(const std::string& name, double area) const {
        std::cout << name << " area: " << area << '\n';
    }
};

class Circle : public Shape {
public:
    void display(double radius) const {
        constexpr double pi = 3.141592653589793;
        showArea("Circle", pi * radius * radius);
    }
};

class Rectangle : public Shape {
public:
    void display(double length, double breadth) const {
        showArea("Rectangle", length * breadth);
    }
};

int main() {
    Employee("Asha", 35000).display();
    Circle{}.display(3);
    Rectangle{}.display(4, 6);
}
