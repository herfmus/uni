#include <iostream>
#include <windows.h>
#include "lab_1_classes.hpp"

using namespace std;

main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    staff::setAutoMarker(false);

    administration m("САМЫЙ_ГЛАВНЫЙ", 42, 'w', 12, "Руководитель");
    staff b;
    worker c("Ахмуд_нет", 45, 'm', "1202", 5);
    staff::print();

    m.Add(); b.Add(); c.Add(); 

    staff::print();
    staff::setAutoMarker(true);
    engineer f("Тюлькин_Евгений", 43, 'w', 7);
    staff::print();

    return 0;
}
