#include <iostream>
#include <windows.h>
#include "lab_3_classes.hpp"
using namespace std;

int main() {
    
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    charlist c1; //конструктор без параметров
    cout << "Введите количество элементов для ввода в c1: ";
    unsigned int n1;
    cin >> n1;
    c1.Input(n1); //инпут метод
    cout << "Список c1:\n";
    c1.Print(); //принт

    charlist c2;
    cout << "Введите количество элементов для ввода в c2: ";
    unsigned int n2;
    cin >> n2;
    c2.Input(n2);
    cout << "Список c2:\n";
    c2.Print();

    --c1; //префикс минус
    cout << "Список c1 после удаления первого:\n";
    c1.Print();

    charlist c3 = c1 + c2; //конкатенация и присвоение
    cout << "Список c3 как сумма c1 и c2:\n";
    c3.Print();

    c1 = c2; //присвоение
    cout << "Присвоение c1 c2:\n";
    c1.Print();
    c2.Print();

    cout << "Равны ли c1 и c2? - " << (c1 == c2) << '\n'; //сравнение
    --c1; //изменение c1
    cout << "Равны ли c1 и c2? - " << (c1 == c2) << '\n';
    return 0;
}