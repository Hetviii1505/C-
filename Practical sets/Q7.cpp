/* Write a program to find the maximum price of 2 books and return that book as object. 
Use object as function argument.*/

/* With reference to previous program, add 2 member variables serial_no and no_of_books 
(declare both as static variables) in class named books. 
Create a friend function getcount( ) to demonstrate the concept of friend function. */

#include<iostream>
using namespace std;
class Book
{
private:
string bookTitle, publication;
double price;
static int sr_no;
static int no_of_books;
public:
// enter details
void getDetails()
{
cout<<"Enter the title of the book\n ";
cin>>bookTitle;
cout<<"Enter the publication of the book\n ";
cin>>publication;
cout<<"Enter the book's price\n ";
cin>>price;
sr_no++; //static variable automatically by default initialization is 0 and after sr_no++ it will be 1
no_of_books++;
}
//print details of book
void putDetails()
{
cout<<"\nSrno : "<<sr_no<<endl;
cout<<"Book Title: "<<bookTitle<<endl;
cout<<"Book Publication: "<<publication<<endl;
cout<<"Book Price: "<<price<<endl;
}
// passing agrument as object in class function
void getmaxprice(Book b1, Book b2)
{
if(b1.price > b2.price)
{
cout<<"\nBook "<<b1.bookTitle<< " has highest Price:="<<b1.price;
}
else
{
cout<<endl<<"\nBook "<<b2.bookTitle<< " has highest Price:="<<b2.price<<endl;
}
}
// friend function returns total no of books entered
friend void getcount(Book b1)
{
cout<<"\n\nTotal number of book Entered="<<no_of_books<<endl<<endl;
}
};
int Book :: sr_no;
int Book :: no_of_books;
int main()
{
Book b1,b2;
//cout<<"Enter the details for the books\n";
b1.getDetails();
b1.putDetails();
b2.getDetails();
b2.putDetails();
b1.getmaxprice(b1,b2);
getcount(b1);
return 0;
}