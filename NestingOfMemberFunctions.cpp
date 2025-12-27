#include <iostream>
#include <string>
using namespace std;
class binary
{
    string s;
/*since this function is private it can be used class member function only and it can't be accessed in main function*/  
    void check_binary(void);
public:
    void read(void);
    void ones_compliment(void);
    void display(void);
};
void binary::read(void)
{
    cout << "Enter any number" << endl;
    cin >> s;
}
void binary::check_binary(void)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) != '0' && s.at(i) != '1')
        {
            cout << "Incorrect Binary format " << endl;
            exit(0);
        }
    }
}
void binary::ones_compliment(void)
{
    check_binary(); // nesting of member function 

    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) == '0')
        {
            s.at(i) = '1';
        }
        else
        {
            s.at(i) = '0';
        }
    }
}
void binary::display(void)
{
    cout << "Displaying your binary number"<<endl;
    for (int i = 0; i < s.length(); i++)
    {
        cout << s.at(i) ;
    }
    cout << endl;
}
int main()
{
    binary h;
    h.read();
    // h.check_binary();
    h.display();
    h.ones_compliment();
    h.display();
}