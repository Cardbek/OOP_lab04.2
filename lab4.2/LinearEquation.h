#ifndef LINEAREQUATION_H
#define LINEAREQUATION_H

#include "Equation.h"

class LinearEquation : public Equation {
private:
    double a;
    double b;

public:
    LinearEquation(double a_val, double b_val);

    bool існування_коренів_рівняння() const override;
    void printEquation() const override;
};

#endif