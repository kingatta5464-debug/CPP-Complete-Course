#include <iostream>
using namespace std;

// base class
class base
{
    int data1;

public:
    int x, y;
    int data2;
    void setdata(int, int);
    int getdata1();
    int getdata2();
};

void base::setdata(int x, int y)
{

    cout << "Enter x: ";
    cin >> x;
    cout << endl;
    cout << "Enter y: ";
    cin >> y;

    data1 = x;
    data2 = y;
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

class derived : private base
{
    int data3;

public:
    int process();
    void display();
};

int derived::process()
{
    setdata(getdata1(), data2);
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
    // cin >> y;
    // int x, y;
    // cout << "Enter x: ";
    // cin >> x;
    // cout << endl;
    // cout << "Enter y: ";

    // a.setdata(x, y);
    a.process();
    a.display();

    return 0;
}