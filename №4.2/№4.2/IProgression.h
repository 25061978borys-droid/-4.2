#pragma once
#include <string>

class IProgression {
public:
    virtual ~IProgression() {}
    virtual double element_at(int j) const = 0; // Чиста віртуальна функція
    virtual void Display() const = 0;
    virtual std::string get_type() const = 0;
};
