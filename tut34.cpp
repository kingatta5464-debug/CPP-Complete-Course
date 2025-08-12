#include <iostream>
using namespace std;

class number
{
    int a;

public:
    number()
    {
        a = 0;
    };
    // when no copy constructor is found, compiler will supply its own copy constructor
    number(number &o) // copy constructor
    {
        cout << "copy constructor is called....!!" << endl;
        a = o.a;
    }
    number(int num)
    {
        a = num;
    };
    void print()
    {
        cout << "your number is : " << a << endl;
    };
};

int main()
{

    number n1(4), n2(6), n3, n4;
    n1.print();
    n2.print();
    n3.print();

    number z(n1); // copy constructor invoked
    z.print();
    // n4.print(n2); //copy constructor will not invoked because we declare and assigen value on different lines

    number n5 = n2; // copy constructor will  invoked because we declare
    n5.print();     // and assigen value on same line

    number n6(n2);
    n6.print();

    return 0;
}