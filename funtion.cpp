#include<iostream>
using namespace std;
// function prototype
int sum(int a, int b);
int main()
{ 
    int a,b;
// a and b are actual parameters 
    cout << "Enter num1 : ";
    cin >> a;
    cout << "Enter num2 : ";
    cin >> b;
    
    cout << "The sum is " << sum(a,b); // function call 

    return 0;
}
// function definition 
int sum(int a, int b) 
// this a and b are formal parameters which will be taking values from a and b (main function)
{
    int c = a+b;

    return c;
}
