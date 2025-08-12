#include <iostream>
using namespace std;

class base
{
public:
    int var1;
    void display()
    {
        cout << "value of var1 in base class is : " << var1 << endl;
    }
};
class derived : public base
{
public:
    int var2;
    void display()
    {
        cout << "through derived class value of var1 is : " << var1 << endl;
        cout << "value of var2 in derived class is : " << var2 << endl;
    }
};
int main()
{
    base *ptr_base;
    base obj_base;
    derived obj_derived;
    ptr_base = &obj_derived;//pointing base class pointer to derived class object. this is legal.
    // ptr_base->var2=23;//this will throw an error

    ptr_base->var1 = 42;
    ptr_base->display();

    derived *ptr_derived;

    ptr_derived->var1 = 88;
    ptr_derived->var2 = 69;
    ptr_derived->display();

    return 0;
}