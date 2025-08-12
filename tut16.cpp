#include <iostream>
using namespace std;

int sum(int a, int b)
{
    int c = a + b;
    return c;
}

void swap(int a, int b)
{                 // this will not swap. because in this values of actual arguments only
    int temp = a; // gets copied to the function
    a = b;
    b = temp;
}

//*********CALL BY REFERNCE*********/

// void swappointer(int* a,int* b){   //this will swap. because here funtion take address of arguments and
//     int temp=*a;                    //then derefere them
//     *a=*b;
//     *b=temp;

// }

void swapreferencevar(int &a, int &b)
{                 // this will swap. because here we use refernce variable
    int temp = a; // in this & is pointimg on value of actual argument
    a = b;
    b = temp;
}

int main()
{
    // cout<<"sum of values is "<<sum(5,7)<<endl;

    int a, b;
    cout << "enter 1st value : ";
    cin >> a;
    cout << endl;
    cout << "enter 2nd value : ";
    cin >> b;

    cout << "value of a is " << a << " and b is " << b << " before swap." << endl;
    // swap(a,b); THIS WILL NOT SWAP
    // swappointer(&a,&b); THIS WILL SWAP
    swapreferencevar(a, b); // THIS WILL ALSO SWAP
    cout << "value of a is " << a << " and b is " << b << " after swap." << endl;

    return 0;
}