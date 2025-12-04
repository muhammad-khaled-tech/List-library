#include <iostream>
#include "List.hpp" 

List::List() : size(0), capacity(10)
{
    this->listPtr = new genericType *[this->capacity];
}

List::List(int value) : size(0), capacity(value)
{
    this->listPtr = new genericType *[this->capacity];
}
   
List::List(std::initializer_list<AnyItem> initList) : size(0)
    {
        this->capacity = initList.size();
        this->listPtr = new genericType*[this->capacity];

        for (const AnyItem& item : initList)
        {
            this->listPtr[size] = item.ptr; 
            size++;
        }
    }

List::List(const List &other)
{
    this->size = other.size;
    this->capacity = other.capacity;
    this->listPtr = new genericType *[this->capacity];
    
    for (int i = 0; i < this->size; i++)
    {
        this->listPtr[i] = other.listPtr[i];
    }
}

List::~List()
{
    delete[] this->listPtr;
}

void List::expand()
{
    int newCapacity = this->capacity * 2;
    genericType **newList = new genericType *[newCapacity];
    
    for (int i = 0; i < this->size; i++)
    {
        newList[i] = this->listPtr[i];
    }
    
    delete[] this->listPtr;
    this->listPtr = newList;
    this->capacity = newCapacity;
}

void List::add(genericType *element)
{
    if (this->size == this->capacity)
    {
        expand();
    }
    this->listPtr[size] = element;
    this->size++;
}

void List::pop_back()
{
    if (size > 0)
    {
        this->size--;
        this->listPtr[size] = nullptr;
    }
}

void List::displayList()
{
        std::cout << "[ ";
        for (int i = 0; i < this->size; i++) {
            listPtr[i]->print();
            if (i < size - 1) cout << ", "; 
        }
        std::cout << " ]" << endl;
    }