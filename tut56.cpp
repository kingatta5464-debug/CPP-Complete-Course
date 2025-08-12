#include <iostream>
using namespace std;

class base
{
public:
    int var1=11;
    virtual void display()
    {
        cout << "1.value of var1 in base class is : " << var1 << endl;
    }
};
class derived : public base
{
public:
    int var2=55;
    void display()
    {
        cout << "2.through derived class value of var1 is : " << var1 << endl;
        cout << "2.value of var2 in derived class is : " << var2 << endl;
    }
};
int main()
{
    base *ptr_base;
    base obj_base;
    derived obj_derived;
    ptr_base = &obj_derived;

    ptr_base->display(); //in this pointer of base class can access the display() function of derived class because we declared display() function of base class as virtual.

}