#include <iostream>
using namespace std;

class complex
{
    int a, b;

public:
    // CONSTRUCTOR OVERLOADING
    complex();

    complex(int v);

    complex(int x, int y);
    void printnumber()
    {
        cout << "Complex number is : " << a << "+" << b << "i" << endl;
    }
};

complex::complex()
{
    a = 0;
    b = 0;
}

complex::complex(int v)
{
    a = v;
    b = 0;
}
complex::complex(int x, int y)
{
    a = x;
    b = y;
}

int main()
{

    complex c1 = complex(5, 4), c2 = complex(7), c3;
    c1.printnumber();
    c2.printnumber();
    c3.printnumber();
    complex c4;
    c4 = complex(78, 99);
    c4.printnumber();

    return 0;
}