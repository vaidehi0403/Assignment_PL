#include <iostream>

template <typename T>
class Calculator {
    T first{};
    T second{};

public:
    bool read() { return static_cast<bool>(std::cin >> first >> second); }
    T add() const { return first + second; }
    T larger() const { return first > second ? first : second; }

    void display() const {
        std::cout << "Sum: " << add() << "\nLarger value: " << larger() << '\n';
    }
};

int main() {
    Calculator<int> integers;
    std::cout << "Enter two integers: ";
    if (!integers.read()) return 1;
    integers.display();

    Calculator<double> decimals;
    std::cout << "Enter two decimal values: ";
    if (!decimals.read()) return 1;
    decimals.display();
}
