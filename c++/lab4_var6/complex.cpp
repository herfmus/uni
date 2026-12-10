#include <iostream>
#include "complex.hpp"
using namespace std;

int Complex::t = 0;

Complex::Complex() {
    Re = 0;
    Im = 0;
    t++;
}

Complex::Complex(const float& R, const float& I) {
    Re = R;
    Im = I;
    t++;
}

Complex::Complex(const Complex& z) {
    Re = z.Re;
    Im = z.Im;
    t++;
}

Complex::~Complex() {
}

void Complex::printComplex_() {
    if(Re!=0) {
            cout << Re;
            if(Im>0)
                cout << '+' << Im << "i\n";
            else cout << Im << "i\n";
        }
    else if(Im!=0)
        cout << Im << "i\n";
        else cout << 0 << '\n';   
}

void Complex::printComplex() {
    if(Re!=0) {
            cout << Re;
            if(Im>0)
                cout << '+' << Im << 'i';
            else cout << Im << 'i';
        }
    else if(Im!=0)
        cout << Im << 'i';
        else cout << 0;   
}

void Complex::inputComplex() {
    cout << "Действительная часть - "; 
    cin >> Re;
    cout << "Мнимая часть - ";
    cin >> Im;
    cout << endl;
}

void Complex::setRe(const float& R) {
    Re = R;
}

void Complex::setIm(const float& I) {
    Im = I;
}

void Complex::setComplex(const float& R, const float& I) {
    Re = R;
    Im = I;
}

float Complex::getRe() {
    return Re;
}

float Complex::getIm() {
    return Im;
}

Complex Complex::conjugate() {
    return Complex(Re, -Im);
}

Complex& Complex::operator = (const Complex& other) {
    Re = other.Re;
    Im = other.Im;        
    return *this;
}

Complex Complex::operator + (const Complex& add) const {
    return Complex(Re + add.Re, Im + add.Im);
}

Complex Complex::operator - (const Complex& sub) const {
    return Complex(Re - sub.Re, Im - sub.Im);
}

Complex Complex::operator * (const Complex& prod) const {
    return Complex(Re*prod.Re - Im*prod.Im, Im*prod.Re + Re*prod.Im);
}

Complex Complex::operator / (const Complex& div) const {
    if(div.Re == 0 && div.Im == 0) {
        throw  invalid_argument(" Ошибка: деление на ноль");
    }
    if(div.Im == 0) {
        return Complex(Re/div.Re, Im/div.Re);
    }
    if(div.Re == 0) {
        return Complex(Im/div.Im, -Re/div.Im);
    }
    else {
        Complex res;
        res.Re = (Re*div.Re + Im*div.Im)/(div.Re*div.Re + div.Im*div.Im);
        res.Im = (-Re*div.Im + Im*div.Re)/(div.Re*div.Re + div.Im*div.Im);
        return res;
    }
}

bool Complex::operator == (const Complex& other) const {
    if(this->Re==other.Re && this->Im==other.Im) return true;
    return false;
}

ostream& operator<<(ostream& os, const Complex& z) {
    if (z.Re != 0) {
        os << z.Re;
        if (z.Im > 0) {
            os << '+' << z.Im << 'i';
        } else if (z.Im < 0) {
            os << z.Im << 'i';
        }
    } 
    else if (z.Im != 0) {
        os << z.Im << 'i';
    } 
    else {
        os << 0;
    }
    return os;
}

istream& operator>>(istream& is, Complex& z) {
    //просто считать два числа подряд
    is >> z.Re >> z.Im;
    return is;
}