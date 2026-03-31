#ifndef QUADRATICEQUATION_H
#define QUADRATICEQUATION_H

#include "Equation.h"

class QuadraticEquation : public Equation {
private:
    double a;
    double b;
    double c;

public:
    QuadraticEquation(double a_val, double b_val, double c_val);

    bool існування_коренів_рівняння() const override;
    void printEquation() const override;
};

#endif