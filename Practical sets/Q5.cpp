// Write a program that overloads volume functions that return volume of cube, cuboids and cylinder.
#include<iostream>
using namespace std;

int cubeVolume(int a)
{
    return (a*a*a);
}

int cuboidVolume(int l, int w, int h)
{
    return (l*w*h);
}

float cylinderVolume(int r, float h1)
{
    return (3.14*r*r*h1);
}

int main()
{
    int a,l,w,h,r;
    float h1;

    cout<<"Enter cube side : "<<endl;
    cin>>a;
    cout<<"Enter length, width and height of the cuboid : "<<endl;
    cin>> l >> w >> h;
    cout<<"Enter radius and height of the cylinder : "<<endl;
    cin>> r >> h1;

    cout<<endl<<"The volume of cube is : "<< cubeVolume(a);
    cout<<endl<<"The volume of cuboid is : "<< cuboidVolume(l,w,h);
    cout<<endl<<"The volume of cylinder is : "<< cylinderVolume(r,h1);



    return 0;
}