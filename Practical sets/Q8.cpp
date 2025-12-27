#include<iostream>
using namespace std;
class complex
{
float real,img;
public:
// function with no argument function
void setComplexno()
{
cout<<"\nEnter value of Real no ";
cin>>real;
cout<<"\nEnter value of Imganary no ";
cin>>img;
}
//function with one agrgument assigning same value to both real and img
void setComplexno(float x)
{
real=img=x;
}
//function with two agrgumentassigning to both real and img
void setComplexno(float x, float y)
{
real=x;
img=y;
}
//print complex number
void printComplexno()
{
cout<<"\n Complex Number is as below:\n";
cout<<real<<" + "<<img<<"i"<<endl<<endl;
}
};
int main()
{
complex c;
// calling no argument function
c.setComplexno();
//calling function to print complex number
c.printComplexno();
float f1,f2;
cout<<"Enter any two float value\n";
cin>>f1>>f2;
// calling one argument function that assign same value(f1) to real and img number
c.setComplexno(f1);
//calling function to print complex number
c.printComplexno();
// calling two argument function that assign f1= real and f2=img number
c.setComplexno(f1,f2);
//calling function to print complex number
c.printComplexno();
return (0);
}