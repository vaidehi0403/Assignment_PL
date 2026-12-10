#include <iostream>
#include <string>

class Person {
protected:
    std::string name;

    explicit Person(const std::string& name) : name(name) {}
};

class Student : virtual public Person {
protected:
    explicit Student(const std::string& name) : Person(name) {}

public:
    void show() const { std::cout << name << " studies in college.\n"; }
};

class Employee : virtual public Person {
protected:
    explicit Employee(const std::string& name) : Person(name) {}

public:
    void show() const { std::cout << name << " works on campus.\n"; }
};

class TeachingAssistant : public Student, public Employee {
public:
    explicit TeachingAssistant(const std::string& name)
        : Person(name), Student(name), Employee(name) {}

    void showRoles() const {
        Student::show();
        Employee::show();
    }
};

int main() {
    TeachingAssistant assistant("Asha");
    assistant.showRoles();
}
