#include "worker.hpp"

worker::worker() {
    name = "john_doe";
    gender = 'm';
    age = 30;
    exp = 3;
}

worker::worker(std::string Name, char Gender, unsigned int Age, double Exp) {
    name = Name;
    gender = Gender;
    age = Age;
    exp = Exp;
}

worker::worker(const worker& other) {
    name = other.name;
    gender = other.gender;
    age = other.age;
    exp = other.exp;
}

worker::~worker() {
    //я деструктор я деструктурирую
}

std::string worker::getName() const {
    return name;
}

char worker::getGender() const {
    return gender;
}

unsigned int worker::getAge() const {
    return age;
}

double worker::getExp() const {
    return exp;
}

//для пользовательского вывода
void worker::print() const {
    std::cout << "Работник:" <<
    "\nИмя - " << name <<
    "\nПол - " << gender <<
    "\nВозраст - " << age <<
    "\nСтаж - " << exp << '\n';
}

//для пользовательского ввода
void worker::input() {
    std::cout << "Имя - "; std::cin >> name;
    std::cout << "Пол - "; std::cin >> gender;
    std::cout << "Возраст - "; std::cin >> age;
    std::cout <<"Стаж - "; std::cin >> exp;
}

worker& worker::operator=(const worker& other) {
    name = other.name;
    gender = other.gender;
    age = other.age;
    exp = other.exp;
    return *this;
}

//сортировка по возрасту
bool worker::operator<(const worker& other) const {
        return age < other.age;
}

//сравнение для удаления
bool worker::operator==(const worker& other) const {
    return name == other.name && age == other.age && gender == other.gender && exp == other.exp;
}

//только для файла
std::ostream& operator<<(std::ostream& os, const worker& W) {
    os << W.name << '\t'
    << W.gender << '\t'
    << W.age << '\t'
    << W.exp << '\n';
    return os;
}

//только для файла
std::istream& operator>>(std::istream& is, worker& W) {
    is >> W.name >> W.gender >> W.age >> W.exp;
    return is;
}