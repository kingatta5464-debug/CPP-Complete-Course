#include <iostream>
using namespace std;
int main()
{

    int a, b;
    cout << "value of a:" << endl;
    cin >> a;
    cout << endl;

    cout << "value of b:" << endl;
    cin >> b;
    cout << endl;

    // Arithematic operatpors:
    cout << "ARITHEMATIC OPERATORS:" << endl;

    cout << "following are arithematic operators" << endl;
    cout << "value of a+b=" << a + b << endl;
    cout << "value of a-b=" << a - b << endl;
    cout << "value of a*b=" << a * b << endl;
    cout << "value of a/b=" << a / b << endl;
    cout << "value of a++=" << a++ << endl;
    cout << "value of a--=" << a-- << endl;
    cout << "value of ++a=" << ++a << endl;
    cout << "value of --a=" << --a << endl;
    cout << "value of a%b=" << a % b << endl;

    cout << "ASSIGNMENT OPERATORS:" << endl;
    // only use to assign values to variables as shown below

    // int a=5, b=6,c=7;
    // char d='d';
    // bool you=true;
    cout << endl;
    cout << endl;
    cout << "COMPARISON OPERATORS:" << endl;

    cout << "Following are comparison operators:" << endl;
    cout << endl;
    cout << "Value of a==b=" << (a == b) << endl;
    cout << "Value of a!=b=" << (a != b) << endl;
    cout << "Value of a>=b=" << (a >= b) << endl;
    cout << "Value of a<=b=" << (a <= b) << endl;
    cout << "Value of a>b=" << (a > b) << endl;
    cout << "Value of a<b=" << (a < b) << endl;

    cout << endl;

    cout << "LOGICAL OPERATORS" << endl;
    cout << "Following are Logical Operators" << endl;
    cout << endl;

    cout << "Value of 'and' logical operator is :" << ((a == b) && (a < b)) << endl;
    cout << "Value of 'or' logical operator is :" << ((a == b) || (a > b)) << endl;
    cout << "Value of 'not' logical operator is : " << (!(a == b)) << endl;
    cout << endl;

    //   there is an other type of operators called as BITWISE OPERATORS.
    cout << "BITWISE OPERATORS:" << endl;

    cout << "we will learn about these operators later." << endl;

    return 0;
}