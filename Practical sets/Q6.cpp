// Write a program to create an array of 5 objects for book having title, price and publisher having 2 member functions getdetails( ) and setdetails( ).

#include<iostream>
using namespace std;

class Book
{
    string title;
    float price;
    string publisher;

    public:
    
    void getdetails()
    {
        
        cout<<"Name of the Book : ";
        cin>>title;
        cout<<"\nPrice of the Book : ";
        cin>>price;
        cout<<"\nBook Publisher : ";
        cin>>publisher;
    }

    void setdetails()
    {
        cout<<"Book details are :"<<endl;
        cout<<"Name of the Book : "<<title;
        cout<<"\nPrice of the Book : "<<price;
        cout<<"\nBook Publisher : "<<publisher;
    }

};

int main()
{
    Book b[5];
    for (int i = 0; i < 5; i++)
    {
        cout<<"\nEnter the details for Book "<<i<<endl;
        b[i].getdetails();
    }
    for (int i = 1; i <= 5; i++)
    {
        cout<<"Book "<<i<<" Details are :"<<endl;
        b[i].setdetails();
    }
    
    return 0;
}