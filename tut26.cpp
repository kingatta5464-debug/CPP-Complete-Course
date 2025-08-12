#include <iostream>
using namespace std;

class complex
{
    int a, b;

public:
    /*below line means non member sumcomplex function is allowed to do anything
    with private data of class*/

    friend complex sumcomplex(complex o1, complex o2);
    // OVERLOADING OF BINARY OPERATOR AS A FRIEND FUNCTION
    friend complex operator+(complex o1, complex o2);
    // OVERLOADING OF UNARY OPERATOR AS A FRIEND FUNCTION
    friend complex operator-(complex c);
    // INSERTION OPERATOR OVERLOADING AS A FRIEN FUNCTION
    friend ostream &operator<<(ostream &dout, complex c);
    // EXTRACTION OPERATOR OVERLOADING AS A FRIEN FUNCTION
    friend istream &operator>>(istream &din, complex &c);
    void setnum(int v1, int v2)
    {
        a = v1;
        b = v2;
    }
    void printdata()
    {
        cout << "your number is " << a << " + " << b << "i" << endl;
    }
};

complex sumcomplex(complex o1, complex o2)
{
    complex o3;
    o3.setnum((o1.a + o2.a), (o1.b + o2.b));

    return o3;
}

// OVERLOADING OF BINARY OPERATOR AS A FRIEND FUNCTION
complex operator+(complex o1, complex o2)
{
    complex o3;
    o3.setnum((o1.a + o2.a), (o1.b + o2.b));

    return o3;
}

// OVERLOADING OF UNARY OPERATOR AS A FRIEND FUNCTION
complex operator-(complex c)
{
    complex temp;
    temp.setnum(-c.a, -c.b);
    // temp.a=-c.a;
    // temp.b=-c.b;
    return temp;
}

// INSERTION OPERATOR OVERLOADING AS A FRIEND FUNCTION
ostream &operator<<(ostream &dout, complex c)
{
    cout << "a:" << c.a << endl
         << "b:" << c.b << endl;
    return dout;
}
// EXTRACTION OPERATOR OVERLOADING AS A FRIEND FUNCTION
istream &operator>>(istream &din, complex &c)
{
    cin >> c.a >> c.b;
    return din;
}
int main()
{
    complex c1, c2, c3, c4, c5, sum, add;
    c1.setnum(2, 3);
    c1.printdata();

    c2.setnum(4, 6);
    c2.printdata();

    sum = sumcomplex(c1, c2);
    sum.printdata();
    cout << endl;

    add = c1 + c2;
    add.printdata();

    cout << endl;
    c3 = -c1;
    c3.printdata();

    cout << "enter in c4 object: ";
    cin >> c4;
    cout << "your value is: ";
    cout << c4;

    return 0;
}

/*
    PROPERTIES OF FRIEND FUNCTIONS
    1. Not in the scope of class.
    2. Since it i not in the scope of class,it can not be called from
       object of that class. so, c1.sumcomplex()== invalid.
    3. Can be invoked without the help of any object.
    4. Usually contains objects as argument.
    5. Can be declared in the public or private section of the class.
    6. Friend function can not access the member directly by their names and need
       object-name.member-name to access any member.


*/