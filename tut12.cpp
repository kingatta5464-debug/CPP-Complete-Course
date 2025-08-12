#include <iostream>
using namespace std;
int main()
{
    cout << "*******POINTERS********";
    // pointer is a data type that holds address of other data types
    int a = 5;
    // int &c=a;
    // cout<<"value of c is : "<<c<<endl;
    // & is an address operator
    int *b = &a;
    cout << "address of a is : " << b << endl;
    cout << "address of a is : " << &a << endl;
    // * is dereference operator (it shows value stored at that address)
    cout << "value stored at address b is : " << *b << endl;

    // pointer to pointer
    int **c = &b;
    cout << "address stored at c is : " << &b << endl;
    cout << "address stored at c is : " << c << endl;
    cout << "value at address c : " << *c << endl;
    cout << "value of(value of c) is : " << **c << endl;

    return 0;
}