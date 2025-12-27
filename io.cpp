#include<iostream>
using namespace std;

int main()
{
    int num1, num2;
    cout<<"Enter num1 : "; // '<<' ---> insertion operator 
    cin>>num1;
    cout<<"Enter num2 : "; // '>>' ---> extraction operator
    cin>>num2;
    cout<<"The sum the two entered numbers = "<< num1+num2;
    return 0;
}