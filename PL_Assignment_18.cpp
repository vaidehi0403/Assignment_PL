#include <iostream>
#include <stdexcept>

double divide(double numerator, double denominator) {
    if (denominator == 0) {
        throw std::domain_error("Cannot divide by zero.");
    }
    return numerator / denominator;
}

class BankAccount {
    int balance;

public:
    explicit BankAccount(int balance) : balance(balance) {}

    int withdraw(int amount) {
        if (amount <= 0) {
            throw std::invalid_argument("Withdrawal must be positive.");
        }
        if (amount > balance) {
            throw std::out_of_range("Insufficient funds.");
        }
        balance -= amount;
        return balance;
    }
};

int main() {
    try {
        std::cout << divide(10, 0) << '\n';
    } catch (const std::domain_error& error) {
        std::cout << error.what() << '\n';
    }

    BankAccount account(1000);
    const int amounts[] = {-100, 1200, 250};
    for (int amount : amounts) {
        try {
            const int balance = account.withdraw(amount);
            std::cout << "Remaining balance: " << balance << '\n';
        } catch (const std::invalid_argument& error) {
            std::cout << error.what() << '\n';
        } catch (const std::out_of_range& error) {
            std::cout << error.what() << '\n';
        }
    }
}
