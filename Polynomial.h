#ifndef POLYNOMIAL_H
#define POLYNOMIAL_H

#include <iostream>
#include <vector>

class Polynomial {
private:
    double a, b, c, d;

public:
    Polynomial();
    Polynomial(double A, double B, double C, double D);

    bool operator>=(const Polynomial& other) const;
    double operator*=(double x);

    void input();
    void display() const;
    double value(double x) const;

    double leading() const;
};

#endif
