#include <iostream>
using namespace std;
//вариант 3 - рабочий, кадры, инженер, администрация
/*
    кадры -> рабочий/инженер
            инженер -> администрация
*/

//=Группы=

class Tobject {
    public:
    virtual void showinfo() const = 0;
    
    virtual ~Tobject();
};

struct Titem {
    Tobject* item;
    Titem* next;
};

class Tgroup : public Tobject {
protected:
string name;
Titem* last;
public:
Tgroup() = delete;
Tgroup(string Name);
~Tgroup();
void Insert(Tobject* p);
Tobject* Delete(Tobject* p);
void DelDisp(Tobject* p);
string GetName();
void showinfo() const override;
};

typedef void(*PF)(Tobject*, unsigned int param);

class Factory : public Tgroup {
    public:
    Factory() = delete;
    Factory(string name);
    void GroupExp(PF action, unsigned int param); // метод итератор
    void showinfo() const override;

};

class Collective : public Tgroup {
    public:
    Collective() = delete;
    Collective(string name);
    void GroupExp(PF action, unsigned int param); // метод итератор
    void showinfo() const override;
};

class Company : public Tgroup {
    public:
    Company() = delete;
    Company(string name);
    void showinfo() const override;
};

//=Классы=

class staff : public Tobject {
protected:
    string name;
    unsigned int age;
    unsigned int exp;
    char gender;
    staff* next;
private:
    static staff* head;
    static bool AutoAddMarker;
public:
    staff();
    staff(string Name, unsigned int Age, unsigned int Exp, char Gender);
    virtual ~staff();

    static void print();
    void showinfo() const override;
    string GetName();
    unsigned int GetExp();

    static void setAutoMarker(bool mark);
    void Add();
};

class worker : public staff {
private:    
    string id;
public:
    worker();
    worker(string Name, unsigned int Age, unsigned int Exp, char Gender, string ID);
    ~worker() override;
    void showinfo() const override;
};

class engineer : public staff {
protected:    
    unsigned int rang;
public:
    engineer();
    engineer(string Name, unsigned int Age, unsigned int Exp, char Gender, unsigned int Rang);
    ~engineer() override;
    void showinfo() const override;
};

class administration : public engineer {
private:    
    string post;
public:
    administration();
    administration(string Name, unsigned int Age, unsigned int Exp, char Gender, unsigned int Rang, string Post);
    ~administration() override;
    void showinfo() const override;
};