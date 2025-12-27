#include<iostream>
using namespace std;
// call by value 
// swapping won't take place
void swapbyvalue(int a, int b)
{
    int c = a;
        a = b;
        b = c;
}
// call by reference using reference variable &
// this can be also done using pointers 
void swapbyreference(int &a,int &b)
{
    int c = a;
        a = b;
        b = c;

}

int main()
{
    int a,b;
    cout << "Enter num1 : ";
    cin >> a;
    cout << "Enter num2 : ";
    cin >> b;
     
    swapbyvalue(a,b);
    cout << "After swapping (call by value)"<<endl;
    cout <<"num1 = "<< a <<endl;
    cout <<"num2 = "<< b <<endl;

    swapbyreference(a,b);
    cout << "After swapping (call by reference)"<<endl;
    cout <<"num1 = "<< a <<endl;
    cout <<"num2 = "<< b <<endl;

}