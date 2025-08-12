#include <iostream>
using namespace std;

int main()
{
    cout << "******ARRAYS******" << endl;
    // int marks[]={33,44,55,66,77};
    // cout<<marks[0]<<endl;
    // cout<<marks[1]<<endl;
    // cout<<marks[2]<<endl;
    // cout<<marks[3]<<endl;

    cout << "new array" << endl;
    int i = 0;
    int numbers[] = {99, 88, 11, 22, 87};
    // for ( i = 0; i < 5; i++)
    // {
    //     cout<<"number at index "<<i<<" is : "<<numbers[i]<<endl;
    // }

    do
    {
        cout << "number at index " << i << " is : " << numbers[i] << endl;
        i++;

    } while (i < 5);
    cout << endl;

    // arrays and pointers

    int *p = numbers;
    cout << p << endl;
    cout << *p << endl;
    cout<<*(p++)<<endl;
    cout<<*(++p)<<endl;
    cout<<*(++p)<<endl;

    //*******chatgpt********

    cout << "******** CHAT GPT *********" << endl;

    for (i = 0; i < 5; i++)
    {
        cout << "number at index " << i << " is : " << *(p + i) << endl;
    }

    return 0;
}
