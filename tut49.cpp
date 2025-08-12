#include <iostream>
using namespace std;

// INITIALIZATION
// itnitialization is just way of giving values to the data members of a class.

/*
Syntax for initialization list in constructor:
constructor (argument-list) : initilization-section
{
    assignment + other code;
}*/

class test
{
    int b;
    int a;
    const int k;
    int &l;// in main function we have to initialize a constant variable or reference variable when we declare it but in class we can not do that. so we have to initialize it in constructor, but in parenthesis of constructor we can not do that because compiler will throw error, so we have to use the concept of initializer list.

public:
    // test(int i, int j) : a(i), b(j)
    // test(int i, int j) : a(i), b(i+j)
    // test(int i, int j) : a(i), b(a+j)
    // test(int i, int j) :b(j), a(i+b) // this will throw error because we declare "a" first in line 6,and then "b" in line 7. to run this we to declare "b" first. as shown below
    test(int i, int j,int x,int y) : b(j), a(i + b),k(x) ,l(y)// we declare "b" first.
    {
        cout << "value of a is : " << a << endl;
        cout << "value of b is : " << b << endl;
        cout << "value of k is : " << k << endl;
        cout << "value of l is : " << l << endl;
        
    }
};

int main()
{
    int m=8;
    test atta(2, 3,5,m);
    // const int k=5;
    // k++;// because k is constant. so we can not incerement it or change its value. so this will throw an error.
    return 0;
}