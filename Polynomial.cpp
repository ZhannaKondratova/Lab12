#include "Polynomial.h"

Polynomial::Polynomial() : a(0), b(0), c(0), d(0) {}

Polynomial::Polynomial(double A, double B, double C, double D)
    : a(A), b(B), c(C), d(D) {}

bool Polynomial::operator>=(const Polynomial& other) const {
    if (a != other.a) return a > other.a;
    if (b != other.b) return b > other.b;
    if (c != other.c) return c > other.c;
    return d >= other.d;
}

double Polynomial::operator*=(double x) {
    return value(x);
}

double Polynomial::value(double x) const {
    return a*x*x*x + b*x*x + c*x + d;
}

void Polynomial::input() {
    std::cin >> a >> b >> c >> d;
}

void Polynomial::display() const {
    std::cout << a << "x^3 + " << b << "x^2 + " << c << "x + " << d;
}

double Polynomial::leading() const {
    return a;
}
