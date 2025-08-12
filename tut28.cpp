#include <iostream>
using namespace std;
class y;
class x
{
    int data;

public:
    void setvalue(int value)
    {
        data = value;
    }
    friend void sum(x, y);
};
class y
{
    int num;

public:
    void setvalue(int value)
    {
        num = value;
    }
    friend void sum(x, y);
};
void sum(x o1, y o2)
{
    cout << "sum of two numbers of diff classes is : " << o1.data + o2.num << endl;
}

int main()
{
    x a1;
    a1.setvalue(6);
    y b1;
    b1.setvalue(99);
    sum(a1, b1);

    return 0;
}