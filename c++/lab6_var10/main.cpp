#include <iostream>
#include <set>
#include <queue>
#include <vector>
#include <algorithm>
#include <string>
#include <iterator>
#include "worker.hpp"

//очередь в вектор для сортировки
std::vector<worker> queue_to_vector(std::queue<worker> q) {
    std::vector<worker> v;
    while (!q.empty()) {
        v.push_back(q.front());
        q.pop();
    }
    return v;
}

//вектор обратно в очередь
void vector_to_queue(const std::vector<worker>& v, std::queue<worker>& q) {
    while (!q.empty()) q.pop();
    for (const auto& w : v) {
        q.push(w);
    }
}

//вывод очереди
void print_queue(std::queue<worker> q, const std::string& title) {
    std::cout << "   " << title << ":\n";
    while (!q.empty()) {
        std::cout << "   - " << q.front() << "\n";
        q.pop();
    }
}

//multiset<char>
void program1() {
    std::cout << "=== ПРОГРАММА 1: multiset<char> ===\n";
    
    // 1. создать объект-контейнер и заполнить его данными
    std::multiset<char> m1 = {'a', 'b', 'c', 'd', 'e', 'f', 'a', 'b'};
    std::cout << "1. Создан контейнер m1.\n";

    // 2. просмотреть контейнер
    std::cout << "2. Содержимое m1: ";
    for (char c : m1)
        std::cout << c << " ";
    std::cout << "\n";

    // 3. изменить контейнер, удалив из него n элементов и заменив другие
    m1.erase('a'); // удалили все 'a'
    auto it_b = m1.find('b');
    if (it_b != m1.end()) m1.erase(it_b); // удалили один 'b'
    m1.insert('X'); // заменили
    m1.insert('Y');
    std::cout << "3. После удаления 'a', одного 'b' и добавления 'X', 'Y': ";
    for (char c : m1) std::cout << c << " ";
    std::cout << "\n";

    // 4. просмотреть контейнер, используя для доступа к его элементам итераторы
    std::cout << "4. Просмотр через итераторы: ";
    //вместо auto можно также использовать std::multiset<char>::iterator
    for (auto it = m1.begin(); it != m1.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    // 5. создать второй контейнер этого же класса и заполнить его
    std::multiset<char> m2 = {'1', '2', '3'};
    std::cout << "5. Создан второй контейнер m2.\n";

    // 6. изменить первый контейнер: удалить n элементов после заданного и добавить все из второго
    auto it_d = m1.find('d');
    if (it_d != m1.end()) {
        int n = 2;
        ++it_d; //удаляем после после 'd'
        for (int i = 0; i < n && it_d != m1.end(); ++i) {
            it_d = m1.erase(it_d);
        }
    }
    m1.insert(m2.begin(), m2.end()); // вставляем все из m2
    std::cout << "6. m1 изменен: удалены 2 элемента после 'd', добавлены элементы из m2.\n";

    // 7. просмотреть первый и второй контейнеры
    std::cout << "7. m1: ";
    for (char c : m1) std::cout << c << " ";
    std::cout << "\n   m2: ";
    for (char c : m2) std::cout << c << " ";
    std::cout << "\n\n";
}

//multiset<worker>
void program2() {
    std::cout << "=== ПРОГРАММА 2: multiset<worker> ===\n";
    
    // 1. создать объект-контейнер и заполнить
    std::multiset<worker> m1;
    m1.insert(worker("Иванов", 'm', 45, 10.5));
    m1.insert(worker("Петров", 'm', 30, 5.0));
    m1.insert(worker("Сидоров", 'm', 55, 20.0));
    m1.insert(worker("Кузнецова", 'f', 25, 2.0));
    m1.insert(worker("Смирнов", 'm', 40, 15.0));

    // 2. просмотреть контейнер
    std::cout << "2. Содержимое m1:\n";
    for (const auto& w : m1) std::cout << "   - " << w << "\n";

    // 3. изменить контейнер, удалив из него n элементов и заменив другие
    m1.erase(worker("Петров", 'm', 30, 5.0)); //удалили
    auto it_old = m1.find(worker("Сидоров", 'm', 55, 20.0));
    if (it_old != m1.end()) {
        m1.erase(it_old);
        m1.insert(worker("Новиков", 'm', 22, 1.0)); // заменили
    }
    std::cout << "3. После удаления Петрова и замены Сидорова на Новикова:\n";
    for (const auto& w : m1) std::cout << "   - " << w << "\n";

    // 4. просмотреть контейнер через итераторы
    std::cout << "4. Просмотр через итераторы:\n";
    for (auto it = m1.begin(); it != m1.end(); ++it) {
        std::cout << "   - " << *it << "\n";
    }

    // 5. создать второй контейнер и заполнить его
    std::multiset<worker> m2;
    m2.insert(worker("A", 'm', 20, 1.0));
    m2.insert(worker("B", 'f', 21, 2.0));
    m2.insert(worker("C", 'm', 22, 3.0));

    // 6. изменить первый: удалить n элементов после заданного, добавить все из второго
    auto it_target = m1.find(worker("Иванов", 'm', 45, 10.5));
    if (it_target != m1.end()) {
        int n = 1;
        ++it_target;
        for (int i = 0; i < n && it_target != m1.end(); ++i) {
            it_target = m1.erase(it_target);
        }
    }
    m1.insert(m2.begin(), m2.end()); //добавили

    // 7. просмотреть первый и второй контейнеры
    std::cout << "7. m1 после всех изменений:\n";
    for (const auto& w : m1) std::cout << "   - " << w << "\n";
    std::cout << "   m2:\n";
    for (const auto& w : m2) std::cout << "   - " << w << "\n";
    std::cout << "\n";
}

//queue<worker>
void program3() {
    std::cout << "=== ПРОГРАММА 3: queue<worker> ===\n";
    
    // 1. создать контейнер, содержащий объекты пользовательского типа
    std::queue<worker> q1;
    q1.push(worker("Иванов", 'm', 45, 10.5));
    q1.push(worker("Петров", 'm', 30, 5.0));
    q1.push(worker("Сидоров", 'm', 55, 20.0));
    q1.push(worker("Кузнецова", 'f', 25, 2.0));
    q1.push(worker("Смирнов", 'm', 40, 15.0));

    // 2. отсортировать его по убыванию
    std::vector<worker> v1 = queue_to_vector(q1); //векторируем
    std::sort(v1.begin(), v1.end(), [](const worker& a, const worker& b) {
        return a.getAge() > b.getAge(); //сортируем вектор по возрасту
    });
    vector_to_queue(v1, q1);

    // 3. просмотреть контейнер
    std::cout << "3. q1 после сортировки по убыванию возраста:\n";
    print_queue(q1, "q1");

    // 4. используя подходящий алгоритм, найти элемент, удовлетворяющий условию
    //возраст > 40
    std::cout << "4. Поиск работника старше 40 лет:\n";
    v1 = queue_to_vector(q1);
    auto it_find = std::find_if(v1.begin(), v1.end(), [](const worker& w) {
        return w.getAge() > 40;
    });
    if (it_find != v1.end()) {
        std::cout << "   Найден: " << *it_find << "\n";
    }

    // 5. переместить элементы, удовлетворяющие условию, в другой контейнер
    std::queue<worker> q2; //новый пустой
    std::vector<worker> v2, v1_remain;
    std::partition_copy(v1.begin(), v1.end(), std::back_inserter(v2), std::back_inserter(v1_remain), [](const worker& w) { return w.getAge() > 40; });
    vector_to_queue(v1_remain, q1); //остаток возвращаем в q1
    vector_to_queue(v2, q2); //подходящие в q2

    // 6. просмотреть второй контейнер
    std::cout << "6. q2 (работники старше 40 лет):\n";
    print_queue(q2, "q2");

    // 7. отсортировать первый и второй контейнеры по возрастанию
    v1 = queue_to_vector(q1);
    std::sort(v1.begin(), v1.end(), [](const worker& a, const worker& b) {
        return a.getAge() < b.getAge();
    });
    vector_to_queue(v1, q1);

    v2 = queue_to_vector(q2);
    std::sort(v2.begin(), v2.end(), [](const worker& a, const worker& b) {
        return a.getAge() < b.getAge();
    });
    vector_to_queue(v2, q2);

    // 8. просмотреть их
    std::cout << "8. q1 после сортировки по возрастанию:\n";
    print_queue(q1, "q1");
    std::cout << "   q2 после сортировки по возрастанию:\n";
    print_queue(q2, "q2");

    // 9. получить третий контейнер путем слияния первых двух
    std::queue<worker> q3;
    std::vector<worker> v3;
    v1 = queue_to_vector(q1);
    v2 = queue_to_vector(q2);
    std::merge(v1.begin(), v1.end(), v2.begin(), v2.end(), std::back_inserter(v3), 
               [](const worker& a, const worker& b) { return a.getAge() < b.getAge(); });
    vector_to_queue(v3, q3);

    // 10. просмотреть третий контейнер
    std::cout << "10. q3 (результат слияния):\n";
    print_queue(q3, "q3");

    // 11. подсчитать, сколько элементов удовлетворяют условию
    v3 = queue_to_vector(q3);
    int count = std::count_if(v3.begin(), v3.end(), [](const worker& w) {
        return w.getAge() > 40;
    });
    std::cout << "11. Количество работников старше 40 лет в q3: " << count << "\n";

    // 12. определить, есть ли элемент, удовлетворяющий условию (возраст > 50)
    bool exists = std::any_of(v3.begin(), v3.end(), [](const worker& w) {
        return w.getAge() > 50;
    });
    std::cout << "12. Есть ли в q3 работник старше 50 лет? " 
              << (exists ? "Да" : "Нет") << "\n\n";
}



int main() {
    program1();
    program2();
    program3();
    return 0;
}