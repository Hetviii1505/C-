/*Write a program to create a class TIME with members hours, minutes, and seconds. 
Read values from keyboard and add two TIME objects by passing objects to function and display result*/

#include<iostream>
using namespace std;

class Time
{
    int seconds,minutes,hours;

    public:
    void getTime(void);
    void putTime(void);
    void addTime(Time t1, Time t2);
};

void Time :: getTime()
{
    cout<<"Enter time :"<<endl;
    cout<<"Hours ? ";
    cin>>hours;
    cout<<"Minutes ? ";
    cin>>minutes;
    cout<<"Seconds ? ";
    cin>>seconds;
}

void Time :: putTime()
{
    cout<<"\nTotal Time : \n";
    cout<<hours<<" : "<<minutes<<" : "<<seconds;
}

void Time :: addTime(Time t1, Time t2)
{
    this->seconds = t1.seconds + t2.seconds ;
    this->minutes = t1.minutes + t2.minutes + (this->seconds/60);
    this->hours = t1.hours + t2.hours + (this->minutes/60);
    this->minutes%=60;
    this->seconds%=60;
}

int main()
{
    Time t1,t2,t3;
    t1.getTime();
    t2.getTime();
    t3.addTime(t1,t2);
    t3.putTime();

    return 0;
}