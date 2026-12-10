#include <iostream>
#include <fstream>
#include <string.h>
#include "worker.hpp"
#include "manipulator.hpp"

const std::string fileName = "file.txt";
const char* HEADER = "Работники:\n";
const int sizeHEADER = 21;

void border() {
    std::cout << "-------------------------------------------\n";
}

void programmList() {
    border();
    std::cout <<
    "Программа 1: ввод и запись в файл\n" <<
    "Программа 2: чтение и демонстрация файла\n" <<
    "Программа 3: дозапись в файл\n" <<
    "Программа 4: удаление из файла\n" <<
    "Программа 5: замена\n" <<
    "0: выход из программы\n";
    border();
}

//найти индекс студента
int find(std::fstream& fs, std::string name) {
    fs.open(fileName, std::ios::in);
    if(fs.is_open()) {
        fs.ignore(200,'\n');
        worker w;
        int i = 0;
        while(fs >> w) {
            i++;
            if(w.getName() == name) {
                fs.close();
                return i;
            }
        }
    }
    fs.close();
    return -1;
}

//удалить студента по имени 
bool del(std::fstream& fs, std::string name ) {
    int iDel = find(fs, name);
    if(iDel!=-1) {
        fs.open(fileName, std::ios::in);
        fs.ignore(200, '\n');

        worker w;
        int k = 0;
        while(fs >> w) {
            k++;
        }

        fs.clear();
        fs.seekg(0, std::ios::beg);

        fs.ignore(200, '\n');
        
        worker* W =  new worker[k-1];
        worker dummy;
        for(int i = 0; i<k; i++) {
            if(i+1==iDel) fs >> dummy;
            else fs >> W[i];
        }
        fs.close();

        fs.open(fileName, std::ios::out | std::ios::trunc);
        fs << HEADER;

        for(int i = 0; i<k-1; i++) {
            fs << W[i];
        }
        delete[] W;
        fs.close();
        
        return true; //absolute true
    }
    return false;
}

//замена корректировка бомбом
bool replace(std::fstream& fs, std::string name, const worker& nw) {
    int iRep = find(fs, name);
    if(iRep!=-1) {
        fs.open(fileName, std::ios::in);
        fs.ignore(200, '\n');

        worker w;
        int k = 0;
        while(fs >> w) {
            k++;
        }

        fs.clear();
        fs.seekg(0, std::ios::beg);

        fs.ignore(200, '\n');
        worker* W = new worker[k];
        worker dummy;
        for(int i = 0; i<k; i++) {
            if(i+1 == iRep) {
                fs >> dummy;
                W[i] = nw;
            }
            else fs >> W[i];
        }
        fs.close();

        fs.open(fileName, std::ios::out | std::ios::trunc);
        fs << HEADER;

        for(int i = 0; i<k; i++) {
            fs << W[i];
        }
        delete[] W;
        fs.close();

        return true;
    }
    return false;
}

//ввод и запись в файл
void programm_1() {
    std::cout << "Выбрано 1: Сколько хотите ввести работников? - ";
    int c;
    std::cin >> c;
    std::ofstream out(fileName, std::ios::trunc); //3 способ
    if(out.is_open()) {
        out.write(HEADER, sizeHEADER); //врайт использован
        
        int k = 0;
        for(int i = 0; i<c; i++) {
            worker w;
            std::cout << "Работник " << i+1 << '\n';
            w.input();
            out << w; //запись в файл
            k++;
        }

        out.close();

        std::ifstream in(fileName, std::ios::ate);
        auto size = in.tellg(); //для подсчета длины
        in.close();

        std::cout << "Объектов сохранено: " << k
        << "\nДлина файла в байтах: " << size << '\n';
        return;
    }
    std::cout << "Ошибка записи файла\n";
    return;
}

//чтение из потока и сохранение в массиве, просмотр массива с манипулятором
void programm_2() {
    std::cout << "Выбрано 2: чтение файла\n";
    
    std::filebuf fbuf;
    if(fbuf.open(fileName, std::ios::in)) {
        std::istream in(&fbuf); //1 способ
        char* headerContainer = new char[sizeHEADER];
        in.read(headerContainer, 50);
        headerContainer[sizeHEADER - 1] = '\0';
        std::cout << "Считанный через read заголовок: " << headerContainer;
        delete[] headerContainer;
        //in.ignore(200,'\n');

        worker w;
        int k = 0;
        std::cout << "Прочитанные работники:\n";
        while(in >> w) {
            std::cout << wp(50, 2, '.') << w;
            k++;
        }
        in.clear();
        auto size = in.tellg();
        
        std::cout << "Количество прочитанных - " << k
        << "\nОбъем считанных данных - " << size << " байт"
        << "\nСостояние потока:"
        << "\ngood - если гуд то 1: " << in.good()
        << "\neof - если конец файла то 1: " << in.eof()
        << "\nfail - если все хорошо то 0: " << in.fail() << '\n';
        
        worker dummy;
        in >> dummy;
        std::cout << "Пробуем считать еще одного: "
        << "\ngood - не гуд - 0: " << in.good()
        << "\neof - теперь конец - 1: " << in.eof()
        << "\nfail - все плохо - 1: " << in.fail() << '\n';
        fbuf.close();

        return;
    }
    std::cout << "Ошибка чтения файла\n";
    return;
}

void programm_3() {
    std::fstream stream;//2 способ
    stream.open(fileName, std::ios::out | std::ios::app);

    if(stream.is_open()) {
        std::cout << "Выбрано 3: Сколько хотите добавить работников? - ";
        int c;
        std::cin >> c;

        for(int i = 0; i<c; i++) {
            std::cout << "Работник " << i+1 << '\n';
            worker w;
            w.input();
            stream << w; //запись в файл
        }

        stream.close();
        return;
    }
    std::cout << "Ошибка чтения файла\n";
    return;
}

void programm_4() {
    std::cout << "Выбрано 4: удалить работника по ключевому полю ИМЯ\n"
    << "Введите имя удаляемого работника - ";
    std::string name;
    std::cin >> name;

    std::fstream fs;
    if(del(fs, name)) {
        std::cout << "Работник успешно удален\n";
        fs.close();
        return;
    }
    std::cout << "Работник не удален\n";
}

void programm_5() {
    std::cout << "Выбрано 5: заменить работника по ключевому полю ИМЯ\n"
    << "Введите имя заменяемого работника - ";
    std::string name;
    std::cin >> name;

    std::cout << "Введите сотрудника на замену:\n";
    worker nw;
    nw.input();

    std::fstream fs;
    if(replace(fs, name, nw)) {
        std::cout << "Работник успешно заменен\n";
        fs.close();
        return;
    }
    std::cout << "Работник не заменен\n";
}

int main() {
    int k;
    do {
        programmList();
        std::cout << "Введите номер программы - " ;
        std::cin >> k;
        switch (k) {
        case 1:
            programm_1();
            break;
        case 2:
            programm_2();
            break;
        case 3:
            programm_3();
            break;
        case 4:
            programm_4();
            break;
        case 5:
            programm_5();
            break;
        default:
            break;
        }
    } while(k!=0);

    return 0;
}