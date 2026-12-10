#include <iostream>
using namespace std;
//вариант 3 - рабочий, кадры, инженер, администрация
/*
    кадры -> рабочий/инженер
            инженер -> администрация
*/

class staff {
protected:
    string name;
    unsigned int age;
    char gender;
    staff* next;
private:
    static staff* head;
    static bool AutoAddMarker;
public:
    staff();
    staff(string Name, int Age, char Gender);
    virtual ~staff();

    static void print();
    virtual void showInfo();

    static void setAutoMarker(bool mark);
    void Add();
};

class worker : public staff {
private:    
    string id;
    unsigned int exp;
public:
    worker();
    worker(string Name, int Age, char Gender, string ID, unsigned int Exp);
    ~worker() override;
    void showInfo();
};

class engineer : public staff {
protected:    
    unsigned int rang;
public:
    engineer();
    engineer(string Name, int Age, char Gender, unsigned int Rang);
    ~engineer() override;
    void showInfo();
};

class administration : public engineer {
private:    
    string post;
public:
    administration();
    administration(string Name, int Age, char Gender, unsigned int Rang, string Post);
    ~administration() override;
    void showInfo();
};