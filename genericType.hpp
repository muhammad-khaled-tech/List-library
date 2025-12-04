#include <iostream>
using namespace std;

class genericType
{
public:
    virtual void print() = 0;
    virtual ~genericType() {};
};

template <typename T>
class dataType : public genericType
{
private:
    T data;
public:
    dataType() : data() {};
    dataType(T value) : data(value) {};
    void print() override 
    {
        cout << boolalpha << this->data;
    }
    ~dataType() {}
};

