#include <iostream>
using namespace std;

class complex
{
    int a;
    int b;

public:
    complex(int, int);

    void print()
    {
        cout << "your number is " << a << " + " << b << "i" << endl;
    }
};

complex::complex(int x, int y)
{ // parameterized  constructor as it take two parameters
    a = x;
    b = y;
    cout<<"yup!"<<endl;
}

int main()
{
    complex a(1, 2), b(4, 5), c(8, 7); // implicit call
    a.print();
    b.print();
    c.print();
    complex d = complex(9, 20); // explicit call
    d.print();

    return 0;
}