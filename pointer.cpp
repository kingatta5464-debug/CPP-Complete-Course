#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int *p = arr; // p is a pointer to the first element of the array

    for (int i = 0; i < 5; ++i)
    {
        cout << "Element " << i << ": " << *(p + i) << endl;
    }

    return 0;
}