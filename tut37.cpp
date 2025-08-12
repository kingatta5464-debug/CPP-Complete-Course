#include <iostream>
using namespace std;
// base class
class employee
{
public:
    int id;
    int salary;
    employee(){};
    employee(int v)
    {
        id = v;
        salary = 100;
    }
};
// derived class

/*
derived class syntax:
class class-name  :  {{visibility mode}} {{base-class-name}}
{
  members
   }

1. Default visibility mode is private
2. Public Visibility Mode: Public members of the base class becomes public members of derived class
3. Private Visibility Mode: Public members of the base class becomes private members of derived class
4. private members are never inherited

*/
class programmer : public employee
{
public:
    int languagecode;
    programmer(int n)
    {
        id = n;
        languagecode = 9;
    }
    void print()
    {
        cout << id << endl;
    }
};
int main()
{
    employee harry(1), rohan(2);
    cout << harry.salary << endl;
    cout << rohan.salary << endl;

    programmer skillf(7);
    cout << skillf.languagecode << endl;
    cout << skillf.id << endl;
    skillf.print();

    return 0;
}