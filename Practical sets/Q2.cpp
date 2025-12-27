// Write a program to find out the maximum number in a given array. Using a member function of class containing an array.

#include<iostream>
using namespace std;

class Array
{
    int array[5];

    public: 

    void putArray()
    {
        int i;
        for (int i = 0; i < 5; i++)
        {
            cout<<"["<<i<<"] :";
            cin>> array[i];
        }   
    }

    int largest()
    {
        int i, max;
        max = array[0];
        for(i=0 ; i<=4 ; i++)
        {
            if(array[i]>max)
            {
                max = array[i];
            }
        }

        return max;
    }

};

int main()
{
    Array A;

    A.putArray();

    int max = A.largest();

    cout<<"The largest number is "<<max;

    return 0;
}