#include <iostream>
using namespace std;
int main()
{
    int i = 1;
    int n = 6;
    do
    {
        cout << n << " * " << i << " = " << i * n << endl;
        i++;
    } while (i <= 10);

    cout<<"FOr Loop : "<<endl;
    
    for (i = 1; i <= 10; i++)
    {
        
        cout << n << " * " << i << " = " << i * n << endl;
    }
    
    cout<<"While Loop : "<<endl;
    while (i <= 20)
    {

        cout << n << " * " << i << " = " << i * n << endl;
        i++;

        /* code */
    }

    return 0;
}