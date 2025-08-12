#include <iostream>
using namespace std;
class c2;
class c1
{
    int val1;
    friend void exchange(c1 &, c2 &);

public:
    void setvalue(int v)
    {
        val1 = v;
    }
    void display()
    {
        cout << val1;
    }
};

class c2
{
    int val2;
    friend void exchange(c1 &, c2 &);

public:
    void setvalue(int v)
    {
        val2 = v;
    }
    void display()
    {
        cout << val2;
    }
};

void exchange(c1 &a, c2 &b)
{
    int temp;
    temp = a.val1;
    a.val1 = b.val2;
    b.val2 = temp;
}

int main()
{
    c1 a;
    a.setvalue(4);
    c2 b;
    b.setvalue(5);

    exchange(a, b);
    cout << "value of c1 after exchanging is : ";
    a.display();
    cout << endl;
    cout << "value of c2 after exchanging is : ";
    b.display();

    return 0;
}