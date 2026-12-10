#include <iostream>
#include <string>

class Employee {
    std::string name;
    double salary;

public:
    Employee() : Employee("Unassigned", 0.0) {}
    Employee(const std::string& name, double salary) : name(name), salary(salary) {}

    void display(double bonus) const {
        std::cout << name << " | Salary: " << salary << " | Bonus: " << bonus
                  << " | Total salary: " << salary + bonus << '\n';
    }
};

int main() {
    Employee defaultEmployee;
    Employee employee("Asha", 30000);
    defaultEmployee.display(0);
    employee.display(5000);
}
