#ifndef SET_HPP
#define SET_HPP

const unsigned int MAXSIZE = 100;

template <class T>
class set {
private:
    unsigned int maxSize;
    T* head;
    unsigned int curSize;
protected:
    bool find(const T&) const;
    set(unsigned int);    
public:
    set();
    set(const set&);
    ~set();

    set& operator= (const set&);
    set operator-(const T&) const;
    bool operator>(const set&) const;
    set operator*(const set&) const;
    
    set& insert(const T&); 
    set input(unsigned int);
    void print() const;
};

#endif 

using namespace std;

template <class T>
bool set<T>::find(const T& item) const{
    for(int i = 0; i<this->curSize; i++) {
        if(this->head[i]==item) return true;
    }
    return false;
}

template <class T>
set<T>::set(unsigned int n) {
    maxSize = n*2;
    if(n>maxSize) {
        throw out_of_range("Недопустимый размер set");
    }
    head = new T[maxSize]();
    curSize = n;
}

template <class T>
set<T>::set() {
    maxSize = MAXSIZE;
    head = nullptr;
    curSize = 0;
}

template <class T>
set<T>::set(const set& object) {
    maxSize = object.maxSize;
    head = new T[object.maxSize];
    curSize = object.curSize;
    for(int i = 0; i<curSize; i++) {
        head[i] = object.head[i];
        //*(head + i) = *(object.head + i); 
    }
}

template <class T>
set<T>::~set() {
    delete[] head;
}

template <class T>
set<T>& set<T>::operator=(const set& object) {
    if(this != &object) {
        delete[] head;
        T* newHead = new T[object.maxSize];
        for(int i = 0; i < object.curSize; i++) {
            newHead[i] = object.head[i];
            //*(newHead + i) = *(object.head + i);
        }
        head = newHead;
        curSize = object.curSize;
    }
    return *this;
}

template <class T>
set<T> set<T>::operator-(const T& item) const {
    if(this->find(item)) {
        set res = set(this->curSize - 1);
        for(int i = 0, k = 0; i<this->curSize; i++) {
            if(this->head[i]!=item) {
                res.head[k] = this->head[i];
                k++;
            }
        }
        return res;
    }
    return *this;
}

//правый операнд строгое подмножество левого
template <class T>
bool set<T>::operator>(const set& other) const {
    if(this->curSize <= other.curSize) return false;
    for(int i = 0; i<other.curSize; i++) {
        if(!this->find(other.head[i])) return false;
    }
    return true;
}

//пересечение, возврает новое множество
template <class T>
set<T> set<T>::operator*(const set& other) const {
    set res = set();
    for(int i = 0; i<this->curSize; i++) {
        for(int j = 0; j<other.curSize; j++) {
            if(this->head[i]==other.head[j]) res.insert(this->head[i]);
        }
    }
    return res;
}

template <class T>
set<T>& set<T>::insert(const T& item) {
    if(this->find(item)) return *this;

    if(this->curSize + 1 > maxSize) {
        T* newHead = new T[(curSize+1)*2];
        for(int i = 0; i<this->curSize; i++) {
            newHead[i] = this->head[i];
        }
        this->maxSize = 2*(curSize + 1)
    }
    newHead[curSize] = item;
    delete[] this->head;
    this->head = newHead;
    this->curSize++;
    return *this;
}

//добавление элементов в список/дописывание
template <class T>
set<T> set<T>::input(unsigned int n) {
    cout << "Добавление элементов\n==============================\n";
    if(this->curSize + n > maxSize) {
    set res = set(this->curSize + n);
    for(int i = 0; i<this->curSize; i++) {
        res.head[i] = this->head[i];
        //*(res.head + i) = *(this->head + i);
    }
    for(int i = this->curSize; i<res.curSize; i++) {
        cout << "Введите " << i + 1 - this->curSize << " добавляемый элемент - ";
        T item;
        cin >> item;
        while(res.find(item)) {
            cout << "Такой элемент уже есть в set. Введите " << i + 1 - this->curSize << " добавляемый элемент заново - ";
            cin >> item;
        }
        *(res.head + i) = item;
    }
    *this = res;//перезапись дополняемого
    }
    else {
        for(int i = 0; i<n; i++) {
            cout << "Введите " << i + 1 << " добавляемый элемент - ";
            T item;
            cin >> item;
            while(res.find(item)) {
                cout << "Такой элемент уже есть в set. Введите " << i + 1 - this->curSize << " добавляемый элемент заново - ";
                cin >> item;
            }
            this->head[curSize + i] = item;
        }
    }
    cout << "==============================\nЗавершение добавления\n";
    return *this;
}

template <class T>
void set<T>::print() const {
    cout << "set: (";
    for(int i = 0; i < this->curSize; i++) {
        cout << *(this->head + i);
        if(i<this->curSize - 1)
            cout << ", ";
    }
    cout << ")\n";
}


//6 лаба - 10
//4 лаба - 6