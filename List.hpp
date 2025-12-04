#ifndef LIST_HPP
#define LIST_HPP

#include "genericType.hpp"
class AnyItem {
public:
    genericType* ptr; 

    template <typename T>
    AnyItem(T value) {
        this->ptr = new dataType<T>(value);
    }
    AnyItem(const char* value) {
        this->ptr = new dataType<std::string>(value);
    }
};
class List
{
private:
    int size;
    int capacity;
    genericType **listPtr;
    void expand();

public:
    // Constructors
    List();
    List(int value);
    List(const List &other);
    List(std::initializer_list<AnyItem> initList);
    
    // Operations
    void add(genericType *element);
    void pop_back();
    void displayList();

    // Destructor
    ~List();
};

#endif