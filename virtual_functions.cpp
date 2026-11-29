#include <array>
#include <iostream>
#include <memory>

class Base {
public:
    virtual ~Base() {
        std::cout << "Base destroyed\n";
    }

    virtual void display() const {
        std::cout << "One\n";
    }
};

class DerivedB : public Base {
public:
    ~DerivedB() override {
        std::cout << "DerivedB destroyed\n";
    }

    void display() const override {
        std::cout << "Two\n";
    }
};

class DerivedC : public DerivedB {
public:
    ~DerivedC() override {
        std::cout << "DerivedC destroyed\n";
    }

    void display() const override {
        std::cout << "Three\n";
    }
};

int main() {
    const std::array<std::unique_ptr<Base>, 3> objects{
        std::make_unique<Base>(),
        std::make_unique<DerivedB>(),
        std::make_unique<DerivedC>(),
    };

    for (const auto& object : objects) {
        object->display();
    }

    return 0;
}
