#include <iostream>
#include <cmath>

using namespace std;
class calculator
{
protected:
    float a, b;
    char c;

public:
    void setdata()
    {
        cout << "Enter first number                 : ";
        cin >> a;

        cout << "Enter the operator from (+,-,*,/)  : ";
        cin >> c;

        cout << "Enter second number                : ";
        cin >> b;
    }
    float dispaly()
    {

        switch (c)
        {
        case '+':
            cout << "sum of these two number is            : " << a + b << endl;
            break;
        case '-':
            cout << "subtraction of these two number is    : " << a - b << endl;
            break;
        case '*':
            cout << "multiplication of these two number is : " << a * b << endl;
            break;
        case '/':
            if (b > 0)
            {
                cout << "division of these two number is   : " << a / b << endl;
            }
            else
            {
                cout << "ERROR!   Divider can not be negative numbers" << endl;
            }
            break;
        default:
            cout << "INVALID OPERATOR!" << endl;
        }
    }
};

class scientificCalc
{
public:
    int x;
    char y;
    void setdata()
    {
        cout << "Enter the number  : ";
        cin >> x;

        cout << "Enter scientific operator (l=logirthm,e=exponent,s=sqrt,c=cos)  : ";
        cin >> y;
    }
    void displayS()
    {
        switch (y)
        {
        case 'l':
            cout << "Log is      : " <<log(x);
            break;
        case 'e':
            cout << "exponent is : " <<exp(x);
            break;
        case 's':
            cout << "sqrt is     : " <<sqrt(x);
            break;
        case 'c':
            cout << "cos is      : " <<cos(x);
            break;
        default:
            cout << "invalid Scientific Operator." << endl;
            break;
        }
    }
};

class hybridcalculator : public calculator, public scientificCalc
{
public:
    char m;
    void setchar()
    {
        cout << "Press C for simple calculator and Press S for scientific calculator : ";
        cin >> m;

        switch (m)
        {
        case 'c':
            calculator::setdata();
            calculator::dispaly();

            break;

        case 's':
            scientificCalc::setdata();
            scientificCalc::displayS();
            break;

        default:
            cout << "invalid command!";
            break;
        }
    }
};

int main()
{
    // calculator a1;
    // a1.setdata();
    // a1.dispaly();
    // scientificCalc a2;
    // a2.setdata();
    // a2.displayS();

    hybridcalculator a3;
    a3.setchar();

    return 0;
}
