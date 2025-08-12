#include <iostream>
using namespace std;

class simple
{
    int data1;
    int data2, data3;

public:
    void print();
    simple(int a, int b = 2, int c = 4)
    {
        data1 = a;
        data2 = b;
        data3 = c;
    }
};

void simple::print()
{
    cout << "value of data1,data2 and data3 is " << data1 << " , " << data2 << " and " << data3 << endl;
}

int main()
{

    simple s1(8);
    s1.print();

    simple s2(7, 6);
    s2.print();

    simple s3(12, 56, 88);
    s3.print();

    return 0;
}