#include "Complex.h"
#include <iostream>
#include <sstream>
using namespace std;

double Complex::Pair::GetA() const { return a; }
double Complex::Pair::GetB() const { return b; }

void Complex::Pair::SetA(double value) {
    a = value; 
}

void Complex::Pair::SetB(double value) {
    b = value;
}

void Complex::Pair::Init(double x, double y) {
    SetA(x);
    SetB(y);
}

void Complex::Pair::Read() {
    cin >> a >> b;
}

void Complex::Pair::Display() const {
    cout << "(" << a << ", " << b << ")";
}

string Complex::Pair::toString() const {
    stringstream ss;
    ss << "(" << a << ", " << b << ")";
    return ss.str();
}

Complex::Pair Complex::Pair::Add(const Pair& p) const {
    Pair res;
    res.a = a + p.a;
    res.b = b + p.b;
    return res;
}

double Complex::Pair::MultiplyFields() const {
    return a * b;
}

double Complex::GetReal() const { return p.GetA(); }
double Complex::GetImag() const { return p.GetB(); }

void Complex::SetReal(double value) {
    p.SetA(value);
}

void Complex::SetImag(double value) {
    p.SetB(value);
}

void Complex::Init(double a, double b) {
    p.Init(a, b);
}

void Complex::Read() {
    p.Read();
}

void Complex::Display() const {
    cout << toString() << endl;
}

string Complex::toString() const {
    stringstream ss;
    ss << "(" << GetReal() << "; " << GetImag() << ")";
    return ss.str();
}

Complex Complex::Multiply(const Complex& c) const {
    Complex res;

    double a = GetReal();
    double b = GetImag();
    double c1 = c.GetReal();
    double d = c.GetImag();

    res.Init(a * c1 - b * d,
        a * d + b * c1);

    return res;
}

Complex Complex::Subtract(const Complex& c) const {
    Complex res;

    res.Init(GetReal() - c.GetReal(),
        GetImag() - c.GetImag());

    return res;
}
