#ifndef COMPLEX_HPP
#define COMPLEX_HPP

#include <iostream>

class Complex {
private:
    float Re;
    float Im;
public:
    static int t;

    Complex();
    Complex(const float&, const float&);
    Complex(const Complex&);
    ~Complex();
    void printComplex_();
    void printComplex();
    void inputComplex();
    void setRe(const float&);
    void setIm(const float&);
    void setComplex(const float&, const float&);
    float getRe();
    float getIm();
    Complex conjugate();
    Complex& operator = (const Complex&);
    Complex operator + (const Complex&) const;    
    Complex operator - (const Complex&) const;
    Complex operator * (const Complex&) const;
    Complex operator / (const Complex&) const;
    bool operator == (const Complex&) const;

    friend std::ostream& operator<<(std::ostream& os, const Complex& z);
    friend std::istream& operator>>(std::istream& is, Complex& z);
};

#endif