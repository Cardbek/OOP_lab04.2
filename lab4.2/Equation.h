#ifndef EQUATION_H
#define EQUATION_H

class Equation {
public:
    virtual ~Equation() {}

    virtual bool існування_коренів_рівняння() const = 0;
    virtual void printEquation() const = 0;
};

#endif