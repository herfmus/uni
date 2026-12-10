#include <iostream>
#include "lab_2_classes.hpp"
using namespace std;
//вариант 3 - рабочий, кадры, инженер, администрация
/*
                кадры -> рабочий
    Tobject ->           инженер -> администрация
                Tgroup(имя + указатель на конец списка) -> Company хранит коллектив и завод
                                                           Collective хранит администрацию
                                                           Factory хранит работяг и инженеров
    
    Titem
*/
Tobject::~Tobject() {}

Tgroup::Tgroup(string Name) {
    name = Name;
    last = nullptr;
}

Tgroup::~Tgroup() {
    Titem* t = last;
    while(t) {
        Titem* next = t->next;
        delete t->item;
        delete t;
        t = next;
    }
    last = nullptr;
}

void Tgroup::Insert(Tobject* p) {
    Titem* t = new Titem;
    t->item = p;
    t->next = last;
    last = t;
}

Tobject* Tgroup::Delete(Tobject* p) {
    Titem* t = last;
    if(!t) {
        return nullptr;
    }
    if(last->item == p) {
        last = t->next;
        delete t;
        return p;
    }//проверка первый
    while(t->next) {
        if(t->next->item == p) {
            Titem* temp = t->next;
            t->next = t->next->next;
            delete temp;
            return p;
        }
        t = t->next;
    }
    return nullptr;
}

void Tgroup::DelDisp(Tobject* p) {
    if(Tobject* t = Tgroup::Delete(p))
        delete t;
}

void Tgroup::showinfo() const {
    Titem* t = last;
    while(t) {
        t->item->showinfo();
        t = t->next;
    }
}

Factory::Factory(string name) : Tgroup(name) {}

void Factory::GroupExp(PF action, unsigned int param) {
    Titem* t = last;
    while(t) {
        action(t->item,param);
        t = t->next;
    }
}

void Factory::showinfo() const {
    Titem* t = last;
    cout << "--------------------------------------------------------------------------------" << '\n'
    << '\t' << "Фабрика: "  << name << '\n';
    while(t) {
        t->item->showinfo();
        cout << '\n';
        t = t->next;
    }
}

Collective::Collective(string name) : Tgroup(name) {}

void Collective::showinfo() const {
    Titem* t = last;
    cout << "--------------------------------------------------------------------------------" << '\n'
    << '\t' << "Рабочий коллектив: "  << name << '\n';
    while(t) {
        t->item->showinfo();
        cout << '\n';
        t = t->next;
    }
}

void Collective::GroupExp(PF action, unsigned int param) {
    Titem* t = last;
    while(t) {
        action(t->item,param);
        t = t->next;
    }
}

Company::Company(string name) : Tgroup(name) {}

void Company::showinfo() const {
    Titem* t = last;
    cout << "--------------------------------------------------------------------------------" << '\n'
    << "Компания: "  << name << '\n';
    while(t) {
        t->item->showinfo();
        cout << '\n';
        t = t->next;
    }
}

//staff
bool staff::AutoAddMarker = true;
staff* staff::head = nullptr;

staff::staff() {
    name = "John_Doe";
    age = 30;
    exp = 5;
    gender = 'm';
    next = nullptr;
    if(AutoAddMarker) this->Add();
}

staff::staff(string Name, unsigned int Age, unsigned int Exp, char Gender) {
    name = Name;
    if(18 <= Age && Age <= 100)
        age = Age;
    else { cout << "Некорректный возраст" << endl; age = 30;}
    exp = Exp;
    gender = Gender;
    next = nullptr;

    if(AutoAddMarker) this->Add();
}

staff::~staff() {
    if (head == this) {
        head = next;
        return;
    }
    staff* t = head;
    while (t != nullptr && t->next != this) {
        t = t->next;
    }
    if (t != nullptr) {
        t->next = next;
    }
}

void staff::print() {
    for (staff* t = head; t != nullptr; t = t->next) {
    t->showinfo();
    cout << endl;
    }
}

void staff::showinfo() const {
    cout << "\t\t" << "Имя - " << name << "\n"
    << "\t\t" << "Возраст - " << age << "\n"
    << "\t\t" << "Стаж - " << exp << "\n" 
    << "\t\t" << "Пол - " << gender << "\n";
}

string staff::GetName() {
    return this->name;
}

unsigned int staff::GetExp() {
    return this->exp;
}

void staff::Add() {
    next = nullptr;
    if (head == nullptr) {
        head = this;
        return;
    }
    staff* t = head;
    while (t->next != nullptr) {
        t = t->next;
    }
    t->next = this;
}

void staff::setAutoMarker(bool mark) {
    AutoAddMarker = mark;
}
worker::worker() : staff() {
    id = "0000";
    exp = 1;
}

worker::worker(string Name, unsigned int Age, unsigned int Exp, char Gender, string ID) : staff(Name, Age, Exp, Gender) {
    id = ID;
}

worker::~worker() {}

void worker::showinfo() const {
    staff::showinfo();
    cout << "\t\t" << "АйДи - " << id << "\n"
    << "\t\t" << "Стаж - " << exp << "\n";
}

engineer::engineer() : staff() {
    rang = 0;
}

engineer::engineer(string Name, unsigned int Age, unsigned int Exp, char Gender, unsigned int Rang) : staff(Name, Age, Exp, Gender) {
    rang = Rang;
}

engineer::~engineer() {
}

void engineer::showinfo() const {
    staff::showinfo();
    cout << "\t\t" << "Ранг - " << rang << "\n";
}

administration::administration() : engineer() {
    post = "unknown";
}

administration::administration(string Name, unsigned int Age, unsigned Exp, char Gender, unsigned int Rang, string Post) : engineer(Name, Age, Exp, Gender, Rang) {
    post = Post;
}

administration::~administration() {}

void administration::showinfo() const {
    engineer::showinfo();
    cout << "\t\t" << "Должность - " << post << "\n";
}