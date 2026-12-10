#include <iostream>

class TheoryMarks {
    int marks;

public:
    explicit TheoryMarks(int marks) : marks(marks) {
        ++count;
    }

    static int created() { return count; }

private:
    static int count;
    friend class Teacher;
    friend void compare(const TheoryMarks&, const class PracticalMarks&);
};

int TheoryMarks::count = 0;

class PracticalMarks {
    int marks;

public:
    explicit PracticalMarks(int marks) : marks(marks) {}

    friend void compare(const TheoryMarks&, const PracticalMarks&);
};

void compare(const TheoryMarks& theory, const PracticalMarks& practical) {
    if (theory.marks > practical.marks) {
        std::cout << "Theory marks are higher.\n";
    } else if (theory.marks < practical.marks) {
        std::cout << "Practical marks are higher.\n";
    } else {
        std::cout << "Both marks are equal.\n";
    }
}

class Teacher {
public:
    void show(const TheoryMarks& theory) const {
        std::cout << "Theory marks: " << theory.marks << '\n';
    }
};

int main() {
    TheoryMarks theory(82);
    PracticalMarks practical(91);
    std::cout << "Theory records created: " << TheoryMarks::created() << '\n';
    compare(theory, practical);
    Teacher{}.show(theory);
}
