#include <iostream>
using namespace std;

/*
Case1:
class B: public A{
   // Order of execution of constructor -> first A() then B()
};

Case2:
class A: public B, public C{
    // Order of execution of constructor -> B() then C() and A()
};

Case3:
class A: public B, virtual public C{
    // Order of execution of constructor -> C() then B() and A()
};

*/

class base1
{
    int data1;

public:
    base1(int v)
    {
        data1 = v;
        cout << "Base_1 constructor called." << endl;
    }
    void printbase1()
    {
        cout << "value of data1 is : " << data1 << endl;
    }
};
class base2
{
    int data2;

public:
    base2(int v)
    {
        data2 = v;
        cout << "Base_2 constructor called." << endl;
    }
    void printbase2()
    {
        cout << "value of data1 is : " << data2 << endl;
    }
};

class derived : public base2, virtual public base1
{
    int data3, data4;

public:
    derived(int a, int b, int c, int d) : base1(a), base2(b)
    {
        data3 = c;
        data4 = d;
        cout << "derived class constructor called." << endl;
    }
    void printderived()
    {
        cout << "value of data3 is : " << data3 << endl;
        cout << "value of data4 is : " << data4 << endl;
    }
};

int main()
{
    derived atta(1, 2, 3, 4);
    // atta.printbase1();
    // atta.printbase2();
    atta.printderived();

    return 0;
}