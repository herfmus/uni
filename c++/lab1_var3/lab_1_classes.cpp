#include <iostream>
#include "lab_1_classes.hpp"
using namespace std;
//вариант 3 - рабочий, кадры, инженер, администрация
/*
    кадры -> рабочий/инженер
            инженер -> администрация
*/

//staff
bool staff::AutoAddMarker = true;
staff* staff::head = nullptr;

staff::staff() {
    name = "John_Doe";
    age = 30;
    gender = 'm';
    next = nullptr;
    if(AutoAddMarker) this->Add();
}

staff::staff(string Name, int Age, char Gender) {
    name = Name;
    if(18 <= Age && Age <= 100)
        age = Age;
    else { cout << "Некорректный возраст" << endl; age = 30;}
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
    t->showInfo();
    cout << endl;
    }
}

void staff::showInfo() {
    cout << "Имя - " << name << "\n"
    << "Возраст - " << age << "\n" 
    << "Пол - " << gender << "\n";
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

worker::worker(string Name, int Age, char Gender, string ID, unsigned int Exp) : staff(Name, Age, Gender) {
    id = ID;
    exp = Exp;
}

worker::~worker() {}

void worker::showInfo() {
    staff::showInfo();
    cout << "АйДи - " << id << "\n"
    << "Стаж - " << exp << "\n";
}

engineer::engineer() : staff() {
    rang = 0;
}

engineer::engineer(string Name, int Age, char Gender, unsigned int Rang) : staff(Name, Age, Gender) {
    rang = Rang;
}

engineer::~engineer() {
}

void engineer::showInfo() {
    staff::showInfo();
    cout << "Ранг - " << rang << "\n";
}

administration::administration() : engineer() {
    post = "unknown";
}

administration::administration(string Name, int Age, char Gender, unsigned int Rang, string Post) : engineer(Name, Age, Gender, Rang) {
    post = Post;
}

administration::~administration() {}

void administration::showInfo() {
    engineer::showInfo();
    cout << "Должность - " << post << "\n";
}