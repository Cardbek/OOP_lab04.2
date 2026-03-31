#include "QuadraticEquation.h"
#include <iostream>

QuadraticEquation::QuadraticEquation(double a_val, double b_val, double c_val)
    : a(a_val), b(b_val), c(c_val) {
}

bool QuadraticEquation::існування_коренів_рівняння() const {
    if (a == 0) {
        if (b == 0 && c != 0) return false;
        return true;
    }

    double D = (b * b) - (4 * a * c);
    return D >= 0;
}

void QuadraticEquation::printEquation() const {
    std::cout << a << "x^2 + " << b << "x + " << c << " = 0";
}