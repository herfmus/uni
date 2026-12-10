#include <iostream>
// 34 81 82 83

const unsigned int MAXSIZE = 1000;

class charlist {
private:
    unsigned int maxSize;
    char* head;
    unsigned int curSize;
protected:
    charlist(unsigned int);    
public:
    charlist();
    charlist(const charlist&);
    ~charlist();

    charlist& operator= (const charlist&); //присваиваение через конструктор копирования
    charlist operator+ (const charlist&) const; //суммировать списки
    charlist& operator-- (); //убрать первый сверху
    bool operator== (const charlist&) const; //строгое равенство: порядок и количество элементов важны

    charlist Input(unsigned int);
    void Print() const;
};
