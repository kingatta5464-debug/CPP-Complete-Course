#include <iostream>
using namespace std;

// AMBIGUITY RESOLUTION
// when two different classes inherited in a same class as shown in given example of base1,base2 and derived class having same name function like say() function in base2 and base1 , we have to declare which class function would be called when we are calling though derived class.
// for thiss we can write as class-name :: function-name.

class base1
{
public:
    void say()
    {
        cout << "Good Morning!";
    }
};
class base2
{
    int b;

public:
    void say()
    {
        cout << "Good afternoon!";
    }
};
class derived : public base1, public base2
{
    int a;

public:
    void say()
    {
        base1::say();
    }
};

// in the beloww case derived class function will over write the base class function. because compiler will assume that you wanted to over write it, and ambiguity will automatically be solved.

class base
{
public:
    void greet()
    {
        cout << "Muhtarma kaisi hain ap?" << endl;
    }
};
class derived2 : public base
{
public:
    void greet()
    {
        cout << "Fine, how are you?" << endl;
    }
};

int main()
{
    base1 a1;
    a1.say();
    cout << endl;

    base2 a2;
    a2.say();
    cout << endl;

    derived a3;
    a3.say();
    cout << endl;

    derived2 a4;
    a4.greet();

    base a5;
    a5.greet();
    return 0;
}