#pragma once
#include "IProgression.h"
#include <cmath>
#include <iostream>

class GeomProgression : public IProgression {
private:
    double a0, r;
public:
    GeomProgression(double a, double ratio) : a0(a), r(ratio) {}

    virtual double element_at(int j) const override {
        return a0 * std::pow(r, j); // Формула: a0 * r^j
    }

    virtual void Display() const override {
        std::cout << "Geometric (a0=" << a0 << ", r=" << r << ")";
    }

    virtual std::string get_type() const override { return "GeomProgression"; }
};

