#include <iostream>

#include "lab_7.hpp"
#include "exceptions.hpp"

int main() {
    try {
        charlist C1;
        C1.Input(5);

        charlist C2 = C1 - 'a'; //будем удалять несуществующий
    }
    //любое наше исключение
    catch (const CharListException& e) {
        std::cerr << "Ошибка списка: " << e.what() << '\n';
    }
    //стандартные исключения
    catch (const std::exception& e) {
        std::cerr << "Системная ошибка: " << e.what() << '\n';
    }

    try {
        charlist C1;

        charlist C2 = C1 - 'a'; //будем удалять из пустого
    }
    //любое наше исключение
    catch (const CharListException& e) {
        std::cerr << "Ошибка списка: " << e.what() << '\n';
    }
    //стандартные исключения
    catch (const std::exception& e) {
        std::cerr << "Системная ошибка: " << e.what() << '\n';
    }

    try {
        charlist C1;
        C1.Input(7); //ошибка ввода
    }
    //любое наше исключение
    catch (const CharListException& e) {
        std::cerr << "Ошибка списка: " << e.what() << '\n';
    }
    //стандартные исключения
    catch (const std::exception& e) {
        std::cerr << "Системная ошибка: " << e.what() << '\n';
    }

    return 0;
}