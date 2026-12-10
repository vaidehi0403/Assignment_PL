#include <iostream>
#include <string>

class Person {
    std::string name;

public:
    explicit Person(const std::string& name) : name(name) {}
    void showName() const { std::cout << "Name: " << name << '\n'; }
};

class Student : public Person {
    int rollNumber;

public:
    Student(const std::string& name, int rollNumber)
        : Person(name), rollNumber(rollNumber) {}
    void showStudent() const {
        showName();
        std::cout << "Roll number: " << rollNumber << '\n';
    }
};

class Vehicle {
public:
    void start() const { std::cout << "Vehicle started.\n"; }
};

class Car : public Vehicle {
public:
    void drive() const { std::cout << "Car is driving.\n"; }
};

class ElectricCar : public Car {
public:
    void charge() const { std::cout << "Electric car is charging.\n"; }
};

int main() {
    Student("Atharv", 12).showStudent();
    ElectricCar car;
    car.charge();
    car.start();
    car.drive();
}
