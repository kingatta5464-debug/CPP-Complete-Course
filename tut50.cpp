#include <iostream>
using namespace std;

int main()
{
    // BASIC EXAMPLE OF POINTERS
    int a = 4;
    int *ptr = &a;
    cout << "value at *ptr : " << *ptr << endl; // shows value stored at address as we are derefring it.
    cout << "value at &a   : " << &a << endl;   // show address where we stored value of a.
    cout << "value at ptr  : " << ptr << endl;  // show address where we stored value of a.

    // NEW KEYWORD
    cout << "NEW KEYWORD" << endl;
    int *p = new int(40);
    cout << "address at 'p' is       : " << p << endl;
    cout << "value at address 'p' is : " << *p << endl;

    int size;
    cout << "put array size : " << endl;
    cin >> size;
    int *arr = new int[size];
    cout << "write " << size << " numbers : " << endl;
    for (int i = 0; i < size; i++)
    {
        cout << "write number " << i << " value : ";
        cin >> arr[i];
    }
    cout << endl;
    int sum = 0;
    int largest = arr[0];
    for (int i = 0; i < size; i++)
    {

        cout << "value at arr[" << i << "] is : " << arr[i] << endl;
        sum = sum + arr[i];
        if (largest < arr[i])
        {
            largest = arr[i];
        }
    }

    cout << "sum of all number is :" << sum << endl;
    cout << "largest number is : " << largest << endl;


    return 0;
}