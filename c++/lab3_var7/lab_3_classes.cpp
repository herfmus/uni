#include <iostream>
#include "lab_3_classes.hpp"
using namespace std;

charlist::charlist(unsigned int n) {
    maxSize = MAXSIZE;
    if(n>maxSize) {
        throw out_of_range("Недопустимый размер charlist");
    }
    head = new char[n]();
    curSize = n;
}

charlist::charlist() {
    maxSize = MAXSIZE;
    head = nullptr;
    curSize = 0;
}

charlist::charlist(const charlist& object) {
    maxSize = MAXSIZE;
    head = new char[object.curSize];
    curSize = object.curSize;
    for(int i = 0; i<curSize; i++) {
        head[i] = object.head[i];
        //*(head + i) = *(object.head + i); 
    }
}

charlist::~charlist() {
    delete[] head;
}

charlist& charlist::operator=(const charlist& object) {
    delete[] head;
    if(this != &object) {
        char* newHead = new char[object.curSize];
        for(int i = 0; i < object.curSize; i++) {
            newHead[i] = object.head[i];
            //*(newHead + i) = *(object.head + i);
        }
        delete[] head;
        head = newHead;
        curSize = object.curSize;
    }
    return *this;
}

charlist charlist::operator+(const charlist& object) const {
    charlist sum = charlist(this->curSize + object.curSize);
    for(int i = 0; i<this->curSize; i++) {
        sum.head[i] = this->head[i];
        //*(sum.head + i) = *(this->head + i);
    }
    for(int i = this->curSize; i < sum.curSize; i++) {
        sum.head[i] = object.head[i-this->curSize];
        //*(sum.head + i) = *(object.head + i - this->curSize);
    }
    return sum;
}

charlist& charlist::operator--() {
    if (this->curSize != 0) {
        this->curSize--;
        char* newHead = new char[this->curSize];        
        for(int i = 0; i<this->curSize; i++) {
            newHead[i] = this->head[1+i];
            //*(newHead + i) = *(this->head + 1 + i);
        }
        delete[] head;
        head = newHead;
    }
    return *this;
}

bool charlist::operator==(const charlist& object) const {
    if(this->curSize != object.curSize) return false;
    for(int i = 0; i<this->curSize; i++) {
        if(this->head[i] != object.head[i]) return false;
        //if(*(this->head + i) != *(object.head + i)) return false;
    }
    return true;
}

//добавление элементов в список/дописывание
charlist charlist::Input(unsigned int n) {
    cout << "Добавление элементов\n==============================\n";
    charlist res = charlist(this->curSize + n);
    for(int i = 0; i<this->curSize; i++) {
        res.head[i] = this->head[i];
        //*(res.head + i) = *(this->head + i);
    }
    for(int i = this->curSize; i<res.curSize; i++) {
        cout << "Введите " << i + 1 - this->curSize << " добавляемый элемент - "; 
        cin >> *(res.head + i);
    }
    cout << "==============================\nЗавершение добавления\n";
    *this = res;//перезапись дополняемого
    return *this;
}

void charlist::Print() const {
    cout << "Элементы charlist:\n";
    for(int i = 0; i < this->curSize; i++) {
        cout << i + 1 << " - " << *(this->head + i) << '\n';
    }
    cout << "Конец charlist\n";
}


//6 лаба - 10
//4 лаба - 6