#include <iostream>

template <typename T>
T maximum(T first, T second) {
    return first > second ? first : second;
}

template <typename T>
T minimum(T first, T second) {
    return first < second ? first : second;
}

template <typename T>
void swapValues(T& first, T& second) {
    const T temporary = first;
    first = second;
    second = temporary;
}

template <typename T>
void demonstrate(T first, T second) {
    std::cout << "Maximum: " << maximum(first, second)
              << ", minimum: " << minimum(first, second) << '\n';
    swapValues(first, second);
    std::cout << "After swapping: " << first << ", " << second << '\n';
}

int main() {
    demonstrate(2, 7);
    demonstrate(6.5, 3.2);
}
