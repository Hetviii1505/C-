#include <iostream>
using namespace std;

class employee
{
    int id;

public:
    void getID() // fits or sets the data into ---> compiler from ---> user
    {
        cout << "Enter emplyoee ID :" << endl;
        cin >> id;
    }
    void setID() // fetches the data or gets the data ---> compiler
    {
        cout << "The employee's ID id " << id << endl;
    }
};
int main()
{
    employee meta[4];
    for (int i = 0; i < 4; i++)
    {
        meta[i].getID();
        meta[i].setID();
    }
}