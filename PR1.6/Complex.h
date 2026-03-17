#pragma once
#include <string>
using namespace std;

class Complex 
{
private:
    class Pair 
    {
    private:
        double a, b;

    public:
        double GetA() const;
        double GetB() const;

        void SetA(double value);
        void SetB(double value);

        void Init(double x, double y);
        void Read();
        void Display() const;
        string toString() const;

        Pair Add(const Pair& p) const;
        double MultiplyFields() const;
    };

    Pair p;

public:
   
    double GetReal() const;
    double GetImag() const;
  
    void SetReal(double value);
    void SetImag(double value);
  
    void Init(double a, double b);
    void Read();
    void Display() const;
    string toString() const;

    Complex Multiply(const Complex& c) const;
    Complex Subtract(const Complex& c) const;
};