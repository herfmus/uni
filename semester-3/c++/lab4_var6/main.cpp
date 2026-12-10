#define WIN32_LEAN_AND_MEAN
#include "complex.hpp"
#include "set.hpp"
#include <iostream>
#include <windows.h>

using namespace std;

template <class T>
void test() {
    set<T> S1;
    cout << "Заполните множество S1:\n"
    << "Количество элементов для ввода - ";
    unsigned int n1;
    cin >> n1;
    S1.input(n1);
    
    set<T> S2;
    cout << "Заполните множество S2:\n"
    << "Количество элементов для ввода - ";
    unsigned int n2;
    cin >> n2;
    S2.input(n2);

    S1.print();
    S2.print();

    cout << "Вычитание элемента:\n";
    cout << "Введите элемент для вычитания - ";
    T item;
    cin >> item;
    set<T> S3 = S1 - item;
    S3.print();
    
    cout << "Проверка на подмножество (S2>S1):" << (S2>S1) << '\n';

    cout << "Пересечение S2 и S1:\n";
    S3 = S2*S1;
    S3.print();
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, "ru_RU.UTF-8"); // или просто "C.UTF-8"
    // создание, заполнение, принт, присвоение, вычитание, подмножество, пересечение
    int a = 5;
    double d = 34.3;
    Complex z(2,-3);
    cout << "Целое:\n";
    test<int>();
    cout << "Вещественное:\n";
    test<double>();
    cout << "Комплексное: \n";
    test<Complex>();
    return 0;
}