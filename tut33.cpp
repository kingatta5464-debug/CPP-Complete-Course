#include <iostream>
using namespace std;

class bankdeposit
{
    int actualamount;
    int years;
    float interestrate;
    float returnvalue;

public:
    bankdeposit(){};
    bankdeposit(int a, int y, float r);
    bankdeposit(int a, int y, int r);
    void show();
};

bankdeposit::bankdeposit(int a, int y, float r)
{
    actualamount = a;
    years = y;
    interestrate = r;
    returnvalue = actualamount;

    for (int i = 0; i < y; i++)
    {
        returnvalue = returnvalue * (1 + interestrate);
    }
}

bankdeposit::bankdeposit(int a, int y, int r)
{
    actualamount = a;
    years = y;
    interestrate = float(r) / 100;
    returnvalue = actualamount;

    for (int i = 0; i < y; i++)
    {
        returnvalue = returnvalue * (1 + interestrate);
    }
}

void bankdeposit::show()
{
    cout << "actual amount was : " << actualamount << endl;
    cout << "total years : " << years << endl;
    cout << "your amount after " << years << " year is : " << returnvalue << endl;
}

int main()
{

    bankdeposit bd1, bd2, bd3;
    int a, y;
    float r;
    int R;
    cout << "enter the actual amount,year and interest rate : " << endl;
    cin >> a >> y >> r;
    bd1 = bankdeposit(a, y, r);
    bd1.show();

    cout << "enter the actual amount,year and interest rate : " << endl;
    cin >> a >> y >> R;
    bd2 = bankdeposit(a, y, R);
    bd2.show();

    return 0;
}