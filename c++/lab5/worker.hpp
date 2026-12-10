#ifndef WORKER_HPP
#define WORKER_HPP
#include <iostream>

class worker {
private:
    std::string name;
    char gender; //male / female (m/f)
    unsigned int age;
    double exp;
public:
    worker();
    worker(std::string, char, unsigned int, double);
    worker(const worker&);
    ~worker();

    std::string getName();
    char getGender();
    unsigned int getAge();
    double getExp();

    void print() const;
    void input();
    worker& operator=(const worker&);
    
    friend std::ostream& operator<<(std::ostream& os, const worker& W);
    friend std::istream& operator>>(std::istream& is, worker& W);
};

#endif