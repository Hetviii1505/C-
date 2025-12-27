// Write a program to demonstrate the use of inline functions by creating 2 inline functions. One inline function for multiplication operation and other inline function for demonstrating division operation.

#include<iostream>
using namespace std;

class Operations
{
    public:

    inline float mul(float a, float b)
    {
        return a*b;
    }

    inline float div(float a, float b)
    {
        return a/b;
    }
};

int main()
{
    Operations MD;
    float x,y;

    cout<<"Enter any number : "<<endl;
    cin>>x;
    cout<<"\nEnter any number : "<<endl;
    cin>>y;

    cout<<x<<" x "<<y<<" = "<<MD.mul(x,y)<<endl;
    cout<<x<<"/"<<y<<" = "<<MD.div(x,y);


    return 0;
}
