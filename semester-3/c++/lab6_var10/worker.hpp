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

    std::string getName() const;
    char getGender() const;
    unsigned int getAge() const;
    double getExp() const;

    void print() const;
    void input();
    worker& operator=(const worker&);
    
    bool operator<(const worker& other) const;
    bool operator==(const worker& other) const;

    friend std::ostream& operator<<(std::ostream& os, const worker& W);
    friend std::istream& operator>>(std::istream& is, worker& W);
};

#endif