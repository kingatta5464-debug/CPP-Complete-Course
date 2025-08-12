#include <iostream>
#include <array>
using namespace std;

int main()
{
    array<int,5> a1;
    a1 = {7, 58, 3, 33, 87};
    cout << "value at given index is: " << a1.at(3) << endl;
    cout << "size of a1 is: " << a1.size() << endl;
    cout << "value at front is: " << a1.front() << endl;
    cout << "value at back is: " << a1.back() << endl;
    // a1.fill(11);//for adding same value ib whole array
    cout << "value in array a1 and a2 before swapping is: " << endl;
    cout << "a1 :" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "value at index " << i << " is: " << a1[i] << endl;
    }

    array<int, 5> a2;
    a2 = {5, 4, 3, 2, 1};
    cout << "a2 :" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "value at index " << i << " is: " << a2[i] << endl;
    }

    a1.swap(a2);

    cout << "value in array a1 and a2 after swapping is: " << endl;
    cout << "a1 :" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "value at index " << i << " is: " << a1[i] << endl;
    }

    cout << "a2 :" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "value at index " << i << " is: " << a2[i] << endl;
    }

    return 0;
}