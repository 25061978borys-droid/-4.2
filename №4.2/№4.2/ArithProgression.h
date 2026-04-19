#pragma once
#include "IProgression.h"
#include <iostream>

class ArithProgression : public IProgression {
private:
    double a0, d;
public:
    ArithProgression(double a, double diff) : a0(a), d(diff) {}

    virtual double element_at(int j) const override {
        return a0 + j * d; // Формула: a0 + j*d
    }

    virtual void Display() const override {
        std::cout << "Arithmetic (a0=" << a0 << ", d=" << d << ")";
    }

    virtual std::string get_type() const override { return "ArithProgression"; }
};
