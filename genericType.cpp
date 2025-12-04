#include "genericType.hpp"
void dataType<T>::print() override
{
    cout << boolalpha << this->data;
}