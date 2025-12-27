#include<iostream>
using namespace std;
class complex
{
    int real, imaginary;

    public:
     void setdata(int a, int b)
     {
        real = a;
        imaginary = b;
     }

     void sum(complex c1, complex c2)
     {
        real = c1.real + c2.real;
        imaginary = c1.imaginary + c2.imaginary;
     }

     void printcomplex()
     {
        cout<<"Your complex number is "<<real<<" + "<<imaginary<<"i"<<endl;
     }


};

int main ()
{
    complex c1,c2,c3;
    c1.setdata(2,5);
    c1.printcomplex();
    c2.setdata(3,4);
    c2.printcomplex();
    c3.sum(c1,c2);
    c3.printcomplex();
}