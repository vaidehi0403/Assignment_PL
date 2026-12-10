#include <iostream>

class Appliance {
public:
    virtual void operate() const = 0;
    virtual ~Appliance() = default;
};

class Fan : public Appliance {
    int speed = 0;

public:
    Fan& setSpeed(int speed) {
        this->speed = speed;
        return *this;
    }

    void operate() const override {
        std::cout << "Fan speed: " << speed << '\n';
    }
};

int main() {
    Fan fan;
    Fan* fanPointer = &fan;
    fanPointer->setSpeed(3);
    const Appliance* appliance = fanPointer;
    appliance->operate();
}
