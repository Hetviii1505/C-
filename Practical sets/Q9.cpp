/* Write a program to create a class TEST with one int member. 
Define constructor, destructor and getter for the same. 
Define a function (outside class) find_square that takes object as an argument and 
returns square of int member of that object.
Also define destructor */

#include<iostream>
using namespace std;
class Test
{
int no;
public:
// Parameterized Constructor (setter method)
Test(int s)
{
cout<<"\n\n****** Inside the Constructor ******* \n\n";
no = s;
}
// Getter
int getNum()
{
return no;
}
void sq();
//Declaration of the Destructor of the Test Class
~Test()
{
cout<< "\n\n****** Inside the Destructor ******* \n\n";
}
};
void Test::sq()
{
int a=no*no;
cout<<"\nSquare of the entered no. is = "<<a;
}
int main()
{
//Test myObj;
int n;
cout<<"Enter the no:";
cin>>n;
Test myObj(n);
//myObj.setNum(n);
cout<< "Entered no is:"<<myObj.getNum();
myObj.sq();
return 0;
}