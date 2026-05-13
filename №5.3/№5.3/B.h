#pragma once
#include "A.h"

class B : public A {
private:
    int value;
public:
    B(int v = 0) : value(v) {}

    virtual void show() override {
        std::cout << "Class B object with value: " << value << std::endl;
    }

    // Оператор приведення до вказівника на A
    operator A* () {
        throw std::runtime_error("Exception: Invalid pointer conversion from B* to A*");
    }
};