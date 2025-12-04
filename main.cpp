#include <iostream>
#include <string>
#include "List.hpp" 

using namespace std;

int main()
{
  
    List myList = { 50, true, "Engineer", 3.14, 'A' , "we love linux" , 2.5 , false };

    myList.displayList(); 
    return 0;
}