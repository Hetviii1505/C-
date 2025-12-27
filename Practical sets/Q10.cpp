/* Write a program to perform addition of two complex numbers using constructor overloading. 
Define add function outside the class that returns the addition */
#include<iostream>
using namespace std;

class Complex
{
    int real, imaginary;

    public:

    Complex()
    {
        real = 0;
        imaginary = 0;
    }

    Complex(int x)
    {
        real = x;
        imaginary = x;
    }

    Complex(int a, int b)
    {
        real = a;
        imaginary = b;
    }

    void sum(Complex c1, Complex c2);

    void displayComplexNO()
    {
        cout<<real<<" + "<<imaginary<<"i";
    }

};

void Complex :: sum(Complex c1, Complex c2) 
{
    real = c1.real + c2.real;
    imaginary = c1.imaginary + c2.imaginary;
}



int main()
{
    int real,imaginary;
cout<<"\n Enter a single value for real and imaginary parts of first complex number : ";
cin>>real;
Complex c1(real);
cout<<"\n First complex number is given by : ";
c1.displayComplexNO();
cout<<"\n\n Enter different values for real and imaginary parts of second complex number :\n ";
cin>>real>>imaginary;
Complex c2(real,imaginary);
cout<<"\n Second complex number is given by : ";
c2.displayComplexNO();
Complex c3;
cout<<"\n\n Initially third complex number is : ";
c3.displayComplexNO();
cout<<"\n\n Storing the result of addition of first and second complex number into third...";
c3.sum(c1,c2);
cout<<"\n\n Now third complex number is given by : ";
c3.displayComplexNO();
cout<<"\n";
return 0;


    return 0;
}

