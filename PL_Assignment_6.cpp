#include <iostream>
#include <string>

class Book {
    std::string title;
    std::string author;

public:
    Book(const std::string& title, const std::string& author)
        : title(title), author(author) {}
    Book(const Book& original) : title(original.title), author(original.author) {}
    ~Book() {
        std::cout << "Destroying book: " << title << '\n';
    }

    void display() const {
        std::cout << title << " by " << author << '\n';
    }
};

int main() {
    Book original("The Blue Umbrella", "Ruskin Bond");
    Book copy(original);
    std::cout << "Original: ";
    original.display();
    std::cout << "Copy: ";
    copy.display();
}
