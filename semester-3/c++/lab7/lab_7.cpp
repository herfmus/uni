#include "lab_7.hpp"
#include "exceptions.hpp"

#include <iostream>
#include <limits>

// --- служебные методы работы с памятью ---

void charlist::reallocate(unsigned int newCapacity) {
    if (newCapacity == capacity) return;

    if (newCapacity < curSize) {
        throw InvalidSizeException("Новая ёмкость меньше текущего размера");
    }

    char* newHead = nullptr;

    if (newCapacity != 0) {
        newHead = new char[newCapacity];
        for (unsigned int i = 0; i < curSize; ++i) {
            newHead[i] = head[i];
        }
    }

    delete[] head;
    head = newHead;
    capacity = newCapacity;
}

void charlist::ensureCapacity(unsigned int needed) {
    if (needed <= capacity) return;

    const unsigned int max = std::numeric_limits<unsigned int>::max();
    unsigned int newCapacity = needed;

    // если можем удвоить текущую ёмкость — удваиваем
    if (capacity != 0 && capacity <= max / 2) {
        unsigned int doubled = capacity * 2;
        if (doubled > newCapacity) newCapacity = doubled;
    }

    reallocate(newCapacity);
}

// --- конструкторы / деструктор ---

charlist::charlist(unsigned int n)
    : head(nullptr), curSize(n), capacity(0) {
    if (n == 0) return;

    //выделяем в 2 раза больше, чем нужно
    const unsigned int max = std::numeric_limits<unsigned int>::max();
    capacity = (n <= max / 2) ? n * 2 : n;
    head = new char[capacity]();
}

charlist::charlist()
    : head(nullptr), curSize(0), capacity(0) {}

charlist::charlist(const charlist& object)
    : head(nullptr), curSize(object.curSize), capacity(object.capacity) {
    if (capacity != 0) {
        head = new char[capacity];
        for (unsigned int i = 0; i < curSize; ++i) {
            head[i] = object.head[i];
        }
    }
}

charlist::~charlist() {
    delete[] head;
}

// --- присваивание ---

charlist& charlist::operator=(const charlist& object) {
    if (this == &object) return *this;

    char* newHead = nullptr;

    if (object.capacity != 0) {
        newHead = new char[object.capacity];
        for (unsigned int i = 0; i < object.curSize; ++i) {
            newHead[i] = object.head[i];
        }
    }

    delete[] head;
    head = newHead;
    curSize = object.curSize;
    capacity = object.capacity;

    return *this;
}

// --- операции ---

charlist charlist::operator+(const charlist& object) const {
    const unsigned int max = std::numeric_limits<unsigned int>::max();
    if (curSize > max - object.curSize) {
        throw InvalidSizeException("Переполнение размера charlist при сложении");
    }

    charlist sum(curSize + object.curSize);

    for (unsigned int i = 0; i < curSize; ++i) {
        sum.head[i] = head[i];
    }
    for (unsigned int i = 0; i < object.curSize; ++i) {
        sum.head[curSize + i] = object.head[i];
    }

    return sum;
}

charlist charlist::operator-(const char& c) const {
    if (curSize == 0) {
        throw EmptyListException("Нельзя удалить элемент из пустого charlist");
    }

    int k = find(c);
    if (k == -1) {
        throw ElementDoesNotExist("Удаляемого элемента не существует");
    }

    charlist res(curSize - 1);

    unsigned int ni = 0;
    for (unsigned int i = 0; i < curSize; ++i) {
        if (static_cast<int>(i) != k) {
            res.head[ni] = head[i];
            ++ni;
        }
    }

    return res;
}

charlist& charlist::operator--() {
    if (curSize == 0) {
        throw EmptyListException("Нельзя удалить первый элемент из пустого charlist");
    }

    for (unsigned int i = 1; i < curSize; ++i) {
        head[i - 1] = head[i];
    }
    --curSize;

    return *this;
}

bool charlist::operator==(const charlist& object) const {
    if (curSize != object.curSize) return false;

    for (unsigned int i = 0; i < curSize; ++i) {
        if (head[i] != object.head[i]) return false;
    }
    return true;
}

int charlist::find(const char& c) const {
    for (unsigned int i = 0; i < curSize; ++i) {
        if (head[i] == c) return static_cast<int>(i);
    }
    return -1;
}

// --- ввод / вывод ---

charlist charlist::Input(unsigned int n) {
    std::cout << "Добавление элементов\n==============================\n";

    if (n == 0) {
        std::cout << "==============================\nЗавершение добавления\n";
        return *this;
    }

    const unsigned int max = std::numeric_limits<unsigned int>::max();
    if (curSize > max - n) {
        throw InvalidSizeException("Переполнение размера charlist при добавлении");
    }

    unsigned int newSize = curSize + n;
    ensureCapacity(newSize);   // хватит ли места, иначе — удвоить

    for (unsigned int i = curSize; i < newSize; ++i) {
        std::cout << "Введите " << (i - curSize + 1) << " добавляемый элемент - ";
        if (!(std::cin >> head[i])) {
            throw InputException("Ошибка ввода символа");
        }
    }

    curSize = newSize;

    std::cout << "==============================\nЗавершение добавления\n";
    return *this;
}

void charlist::Print() const {
    std::cout << "Элементы charlist:\n";
    for (unsigned int i = 0; i < curSize; ++i) {
        std::cout << i + 1 << " - " << head[i] << '\n';
    }
    std::cout << "Конец charlist\n";
}