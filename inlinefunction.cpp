#include<iostream>
using namespace std;
inline int cube(int a)
{
    return a*a*a;
}
int main()
{
    int a,c;
    cout<<"Enter any number : ";
    cin>>a;

    c = cube(a);
    cout<<"Cube of "<<a<<endl<< c;

    return 0;
}