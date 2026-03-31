#include "LinearEquation.h"
#include <iostream>

LinearEquation::LinearEquation(double a_val, double b_val) : a(a_val), b(b_val) {}

bool LinearEquation::існування_коренів_рівняння() const {
    if (a == 0 && b != 0) {
        return false;
    }
    return true;
}

void LinearEquation::printEquation() const {
    std::cout << a << "x + " << b << " = 0";
}