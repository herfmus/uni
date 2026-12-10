#ifndef EXCEPTIONS_HPP
#define EXCEPTIONS_HPP

#include <exception>
#include <string>

//базовый
class CharListException : public std::exception {
private:
    std::string message_;
public:
    explicit CharListException(const std::string& message)
        : message_(message) {}

    const char* what() const noexcept override {
        return message_.c_str();
    }
};

//остальные, просто наследуют базовый и передают свою ошибку

//удаление несуществующего
class ElementDoesNotExist : public CharListException {
public:
    explicit ElementDoesNotExist(const std::string& message = "Удаляемого элемента не существует")
        : CharListException(message) {}
};

//удаление из пустого
class EmptyListException : public CharListException {
public:
    explicit EmptyListException(const std::string& message = "Список пуст")
        : CharListException(message) {}
};

//некорректный ввод
class InputException : public CharListException {
public:
    explicit InputException(const std::string& message = "Ошибка ввода")
        : CharListException(message) {}
};

//недопустимый размер
class InvalidSizeException : public CharListException {
public:
    explicit InvalidSizeException(const std::string& message = "Недопустимый размер списка")
        : CharListException(message) {}
};

#endif