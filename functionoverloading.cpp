#include<iostream>
using namespace std;

int sum(int a, int b)
{
    return a+b;
}

int sum(int a, int b, int c)
{
    return a+b+c;
}
    
int main()
{
    int a, b, c;
    cout<<"Enter any num1 : "<<endl;
    cin>>a;
    cout<<"Enter any num2 : "<<endl;
    cin>>b;
    cout<<"Enter any num3 : "<<endl;
    cin>>c;

    cout<<" num1 + num2 = "<< sum(a,b)<<endl;
    cout<<" num1 + num2 + num3 = "<< sum(a,b,c);
}