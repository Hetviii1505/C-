#include<iostream>
using namespace std;
int main()
{
    // typecasting ---> converts variable's datatype
    int a = 15;
    float b = 15.30;
    char c = 'a' ;

    // implicit type conversion 
    // int ---> float 
    // smaller type is converted to wider type here, i.e. float 
    cout << "the sum of a and b ="<< a+b <<endl;
    
    // explicit type conversion using typecast operator 
    // syntax : (datatype)variable or datatype(variable)
    // here, float ---> int // for b
    cout << "the sum of a and b ="<< a+(int)b <<endl; 
    
    // implicit typecasting char ---> int(ascii value of a)
    cout << "the sum of a and c ="<< a+c <<endl; 

    return 0;
}