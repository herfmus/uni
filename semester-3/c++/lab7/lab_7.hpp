#ifndef LAB_7_HPP
#define LAB_7_HPP

class charlist {
private:
    char* head;
    unsigned int curSize;   //сколько элементов занято
    unsigned int capacity;  //сколько памяти выделено

    void reallocate(unsigned int newCapacity);
    void ensureCapacity(unsigned int needed);

protected:
    explicit charlist(unsigned int n);

public:
    charlist();
    charlist(const charlist&);
    ~charlist();

    charlist& operator=(const charlist&);

    charlist operator+(const charlist&) const;
    charlist operator-(const char&) const;
    charlist& operator--();
    bool operator==(const charlist&) const;

    int find(const char&) const;
    charlist Input(unsigned int n);
    void Print() const;

    unsigned int size() const noexcept { return curSize; }
    unsigned int getCapacity() const noexcept { return capacity; }
};

#endif