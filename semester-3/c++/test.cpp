#include <iostream>
#include <windows.h>
using namespace std;

//файлы с отчетами по задачам до зачета.
//7 лаб + нулевая; 

class Complex {
    private:
        float Re;
        float Im;
    public:
    static int t;

    void printComplex_() {
        if(Re!=0) {
                cout << Re;
                if(Im>0)
                    cout << '+' << Im << 'i' << endl;
                else cout << Im << 'i' << endl;
            }
        else if(Im!=0)
            cout << Im << 'i' << endl;
            else cout << 0 << endl;   
    }
    void printComplex() {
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
    void inputComplex() {
        cout << "Действительная часть - "; 
        cin >> Re;
        cout << "Мнимая часть - ";
        cin >> Im;
        cout << endl;
    }
    void setRe(const float& R) {
        Re = R;
    }
    void setIm(const float& I) {
        Im = I;
    }
    void setComplex(const float& R, const float& I) {
        Re = R;
        Im = I;
    }
    float getRe() {
        return Re;
    }
    float getIm() {
        return Im;
    }
    Complex() {
        Re = 0;
        Im = 0;
        t++;
    }
    Complex(const float& R, const float& I) {
        Re = R;
        Im = I;
        t++;
    }
    Complex(const Complex& z) {
        Re = z.Re;
        Im = z.Im;
        t++;
    }
    ~Complex() {
        cout << "Запущен деструктор комплексного числа" << endl;
        t--;
        cout << "Комплексных осталось " << t << endl;
    }
    Complex conjugate() {
        return Complex(Re, -Im);
    }
    Complex& operator = (const Complex& other) {
        Re = other.Re;
        Im = other.Im;        
        return *this;
    }
    Complex operator + (const Complex& add) {
        return Complex(Re + add.Re, Im + add.Im);
    }
    Complex operator - (const Complex& sub) {
        return Complex(Re - sub.Re, Im - sub.Im);
    }
    Complex operator * (const Complex& prod) {
        return Complex(Re*prod.Re - Im*prod.Im, Im*prod.Re + Re*prod.Im);
    }
    Complex operator / (const Complex& div) {
        if(div.Re == 0 && div.Im == 0) {
            cerr << " Ошибка: деление на ноль" << endl;
        }
        if(div.Im == 0) {
            return Complex(Re/div.Re, Im/div.Re);
        }
        if(div.Re == 0) {
            return Complex((Im*(-div.Im))/(div.Im*div.Im), (Re* (-div.Im))/(div.Im*div.Im));
        }
        else {
            Complex res;
            res.Re = (Re*div.Re + Im*div.Im)/(div.Re*div.Re + div.Im*div.Im);
            res.Im = (-Re*div.Im + Im*div.Re)/(div.Re*div.Re + div.Im*div.Im);
            return res;
        }
    }
    Complex& operator ++ () {
        this->Re++;
        return *this;
    }
    Complex operator ++ (int) {
        Complex copy(*this);
        ++(*this);
        return copy;
    }
    Complex& operator -- () {
        this->Re--;
        return *this;
    }
    Complex operator -- (int) {
        Complex copy(*this);
        --(*this);
        return copy;
    }
};

int Complex::t = 0;

Complex complexSum(Complex& a, Complex& b) {
    Complex c;
    c.setRe(a.getRe() + b.getRe());
    c.setIm(a.getIm() + b.getIm());
    return c;
}

Complex complexSub(Complex& a, Complex& b) {
    Complex c;
    c.setRe(a.getRe() - b.getRe());
    c.setIm(a.getIm() - b.getIm());
    return c;
}

Complex complexProd(Complex& a, Complex& b) {
    Complex c;
    c.setRe(a.getRe()*b.getRe() - a.getIm()*b.getIm());
    c.setIm(a.getIm()*b.getRe() + a.getRe()*b.getIm());
    return c;
}

Complex complexDiv(Complex& a, Complex& b) {
    Complex c;
    float div = b.getRe()*b.getRe() + b.getIm()*b.getIm();
    if(div!=0) {
        c.setRe((a.getRe()*b.getRe() + a.getIm()*b.getIm())/div);
        c.setIm((a.getIm()*b.getRe() - a.getRe()*b.getIm())/div);
        return c;
    }
    else {
        cout << "Ошибка: деление на ноль" << endl;
        c.setRe(0);
        c.setIm(0);
        return c;
    }
}

class Array {
    friend Complex;

    private:
    int size;
    Complex* head;
    public:
    Array(){
        int size = 5;
        head = new Complex[size];
    };
    Array(const int& n) {
        size = n;
        head = new Complex[n];
    }
    Array(const Array& other){
        size = other.size;
        head = new Complex[other.size];
        *head = *other.head;
    }
    int getSize() {
        return size;
    }
    void inputArray() {
        cout << "Введите " << size << " комплексных чисел:" << endl;
        for(int i = 0; i<size; i++) {
            cout << i+1 << " число в массиве:" << endl;
            (head + i)->inputComplex();
        }
        cout << "Конец массива" << endl;
    }
    void inputArRand(int min_el, int max_el) {
        int d = max_el - min_el + 1;
        for(int i = 0; i < size; i++) {
            (head+i)->setComplex(min_el + rand() % d, min_el + rand() % d);
        }
    }
    void printArray() {
        cout << "[ ";
        for(int i = 0; i<size; i++) {
            (head + i)->printComplex();
            cout << "; ";
        }
        cout << "]" << endl;
    }
    Complex operator [] (int index) {
        if(index < size)
            if(index >= 0)
                return *(head + index);
            else 
                return *(head + (size + index));
        else 
            cerr << "Обращение к несуществующему элементу" << endl;
            return *head;
    }
};

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    
    srand(time(nullptr));

    Complex z1, z2, z3(2, -5.213), z4(12.121, -123); //конструкторы
    z1.setComplex(2,-34); //сеттер
    z1.printComplex_(); //принт

    z2.setComplex(0,0), z1.setComplex(0,0);//сеттеры

    int re1 = z3.getRe(); int im1 = z3.getIm(); //геттеры
    cout << re1 << " + " << im1 << "i" << endl;

    Complex z5 = z3.conjugate(); //cопряженное
    z5.printComplex_();
    z2.setComplex(12,-90);
    z1 = z2 + z3;
    z1.printComplex_();
    z1 = z2 - z3;
    z1.printComplex_();
    z1 = z2 * z3;
    z1.printComplex_();
    z1 = z2 / z3;
    z1.printComplex_();
    z2++;
    z2.printComplex_();
    
    Complex a = complexDiv(z1,z2);
    
    cout << "счетчик комплексных " << Complex::t;
    Array c(4); //конструктор массива
    c.inputArray(); //инициализация массива
    c[0].printComplex_(); //вывод элемента массива по индексу
    c[-2].printComplex_();
    c[2].printComplex_();
    c.printArray(); //вывод массива

    c[2] = z3; //изменение элемента массива по индексу
    c[2].printComplex_();
    Array c2(7);
    cout << "Заполнение рандомными числами: " << endl;
    c2.inputArRand(-8,18);
    c2.printArray();
    return 0;
}
