// Write a function power to raise a number m to power n. The function takes a double value for m and int value for n. Use default value for n to make the function to calculate squares when this argument is omitted.

#include<iostream>
#include<math.h>
using namespace std;

double power(double m,int n = 2)
{
    double t = pow(m,n);
    
    return t;
}
int main()
{
    int n;
    double m,ans;

    cout<<"Enter Base : "<<endl;
    cin>>m;
    cout<<"Enter Power : "<<endl;
    cin>>n;

    if (m == 0)
    {
        ans = power(n);
        cout<<"The power of "<<n<<" is "<<ans;
    }
    else
    {
        ans = power(m,n);
        cout<<m<<" raised to "<<n<<" = "<<ans;
    }


    return 0;
}

