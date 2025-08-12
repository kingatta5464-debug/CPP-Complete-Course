#include <iostream>
using namespace std;

// base class
class base
{
    int data1;

public:
    int data2;
    void setdata(int, int);
    int getdata1();
    int getdata2();
};

void base::setdata(int a, int b)
{
    data1 = a;
    data2 = b;
}
int base::getdata1()
{
    return data1;
}
int base::getdata2()
{
    return data2;
}

// derived class

class derived : public base
{
    int data3;

public:
    int process();
    void display();
};

int derived::process()
{
    data3 = data2 * getdata1();
}

void derived::display()
{

    cout << "value of data1 is  : " << getdata1() << endl;
    cout << "value of data2 is  : " << data2 << endl;
    cout << "Processed value is : " << data3 << endl;
}

int main()
{

    derived a;
    int x, y;
    cout << "Enter x: ";
    cin >> x;
    cout << endl;
    cout << "Enter y: ";
    cin >> y;

    a.setdata(x, y);
    a.process();
    a.display();

    return 0;
}