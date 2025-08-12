#include <iostream>
using namespace std;
class complex;
class calculator
{

public:
    // int add(int a, int b)
    // {
    //     return a + b;
    // }
    int sumrealcomplex(complex, complex);
    int sumcompcomplex(complex, complex);
};

class complex
{
    int a, b;

public:
    // individually declaring functions as friend
    /* friend int calculator::sumrealcomplex(complex o1, complex o2);
       friend int calculator::sumcompcomplex(complex o1, complex o2);  */
    // if we have to declare 100s of functions then simply make whole class as friend
    // alternative:declare whole class as friend
    friend class calculator;
    void setnum(int v1, int v2)
    {
        a = v1;
        b = v2;
    }
    void printnumber()
    {
        cout << "your number is " << a << " + " << b << "i" << endl;
    }
};

int calculator ::sumrealcomplex(complex o1, complex o2)
{
    return o1.a + o2.a;
}
int calculator ::sumcompcomplex(complex o1, complex o2)
{
    return o1.b + o2.b;
}
int main()
{

    complex c1, c2;
    c1.setnum(2, 5);
    c2.setnum(9, 3);

    calculator z;
    int result = z.sumrealcomplex(c1, c2);
    cout << "sum of real numbers in complex statement is " << result << endl;

    int compresult = z.sumcompcomplex(c1, c2);
    cout << "sum of real numbers in complex statement is " << compresult << "i" << endl;
    return 0;
}