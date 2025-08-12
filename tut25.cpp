#include <iostream>
using namespace std;

class employee
{
    int id;
    int salary;

public:
    void setid()
    {
        salary = 500;
        cout << "enter the id : ";
        cin >> id;
    }
    void getid()
    {
        cout << "employee id is = " << id << " and aslary is = " << salary << endl;
    }
};

int main()
{

    employee fb[6];
    for (int i = 0; i < 6; i++)
    {
        fb[i].setid();
        fb[i].getid();
    }

    return 0;
}