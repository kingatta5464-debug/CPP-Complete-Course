// RECURSIVE FUNCTIONS AND RECURSION

#include <iostream>
using namespace std;

int fibonacci(int n)
{
    if (n < 2)
    {
        return 1;
    }
    return fibonacci(n - 2) + fibonacci(n - 1);
}
int factorial(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    else
    {
        return n * factorial(n - 1);
    }
}

int main()
{

    int a;
    cout << "enter a number :";
    cin >> a;
    cout << endl;
    cout<<"factorial of "<<a<<" is : "<<factorial(a)<<endl;

    cout << "fibonacci number at " << a << " is : " << fibonacci(a) << endl;

    return 0;
}