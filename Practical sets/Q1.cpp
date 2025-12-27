// Write a program to check whether given number is the prime number or not, using a member function.

#include<iostream>
using namespace std;
void isPrimeOrNot(int a)
{
    int i;
    int temp = 0;
    for (int i = 1; i <= a; i++)
    {
        if (a%i == 0)
        {
            temp++;
        }
        
    }
    
    if (temp == 2)
    {
        cout<<a<<" is a prime number";
    }
    else
    {
        cout<<a<<" is not a prime number";
    }
    
}
int main()
{
    int a; 
    cout<<"Enter any number : "<<endl;
    cin>>a;
    isPrimeOrNot(a);
    return 0;
}