#include <iostream>
using namespace std;

class complex
{
    int a;
    int b;

public:
    /*
    creating constructor
    constructor is a speacial member function having the same name as of the class
    it is used to initialize objects of the class
    it is automaitcally invoked when object is created.

    */
    complex();

    void print()
    {
        cout << "your number is " << a << " + " << b << "i" << endl;
    }
};

complex::complex()
{ // default constructor
    a = 10;
    b = 20;
    cout << "MUHATRAM!" << endl;
}

int main()
{
    complex a, b, c;
    a.print();
    b.print();
    c.print();
    return 0;
}

/*
 charactrisics of constructor
 1.it shoulld be declared in the public section of the class.
 2.it is automatically invoked whenever object is created.
 3.it can not return values and have no return types.
 4.it can have default arguments
 5.we can not refer to their address.




*/