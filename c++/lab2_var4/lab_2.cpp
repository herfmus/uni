#include <iostream>
#include <windows.h>
#include "lab_2_classes.hpp"

using namespace std;

void nameWorkersByExp(Tobject* person, unsigned int exp) {
    staff* t = (staff*)person;

    if(t->GetExp() >= exp)
        cout << t->GetName() << '\n';
}

main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    
    Company* C = new Company("Твикс");

    Factory* left = new Factory("Левая палка твикс");
    Factory* right = new Factory("Правая палка твикс");
    
    worker* l1 = new worker("Джеймс", 23, 4, 'm', "1234");
    worker* l2 = new worker("Адольф", 25, 3, 'm', "1223");
    worker* l3 = new worker("Джон", 28, 1, 'm', "4642");
    worker* l4 = new worker("Бренда", 35, 2, 'm', "5342");
    worker* l5 = new worker("Гарри", 45, 7, 'm', "1642");
    engineer* L1 = new engineer("Грег", 34, 5, 'm', 2);
    engineer* L2 = new engineer("Майк",  29, 3, 'm', 1);
    engineer* L3 = new engineer("Стив",  41, 6, 'm', 4);
    engineer* L4 = new engineer("Линда", 36, 4, 'f', 3);
    engineer* L5 = new engineer("Джек",  48, 8, 'm', 5);

    worker* r1 = new worker("Иван",  30, 2, 'm', "1111");
    worker* r2 = new worker("Мария", 27, 5, 'f', "2222");
    worker* r3 = new worker("Пётр",  40, 6, 'm', "3333");
    worker* r4 = new worker("Анна",  22, 3, 'f', "4444");
    worker* r5 = new worker("Олег",  50, 8, 'm', "5555");
    engineer* R1 = new engineer("Сергей",  33, 4, 'm', 3);
    engineer* R2 = new engineer("Елена",   29, 2, 'f', 1);
    engineer* R3 = new engineer("Виктор",  45, 7, 'm', 5);
    engineer* R4 = new engineer("Ольга",   38, 6, 'f', 4);
    engineer* R5 = new engineer("Дмитрий", 41, 3, 'm', 2);

    left->Insert(l1); left->Insert(L1);
    left->Insert(l2); left->Insert(L2);
    left->Insert(l3); left->Insert(L3);
    left->Insert(l4); left->Insert(L4);
    left->Insert(l5); left->Insert(L5);
    
    right->Insert(r1); right->Insert(R1);
    right->Insert(r2); right->Insert(R2);
    right->Insert(r3); right->Insert(R3);
    right->Insert(r4); right->Insert(R4);
    right->Insert(r5); right->Insert(R5);

    C->Insert(left);
    C->Insert(right);
    
    Collective* A = new Collective("шестерки Симуса и Эрла");

    administration* a1 = new administration("Симус", 43, 10, 'm', 5, "сооснователь");
    administration* a2 = new administration("Эрл", 38, 15, 'm', 5, "сооснователь");
    administration* a3 = new administration("Минерва", 55, 20, 'f', 3, "генеральный директор");
    administration* a4 = new administration("Помона", 47, 12, 'f', 4, "начальник отдела кадров");
    administration* a5 = new administration("Филиус", 52, 18, 'm', 5, "главный инженер");
    A->Insert(a1); 
    A->Insert(a2);
    A->Insert(a3);
    A->Insert(a4);
    A->Insert(a5);
    C->Insert(A);

    C->showinfo();

    cout << "кастомный итератор: " << '\n';
    right->GroupExp(nameWorkersByExp, 4);

    delete C;

    return 0;
}