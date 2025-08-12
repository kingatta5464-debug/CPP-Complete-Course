#include <iostream>
using namespace std;

// int count=0;

class num
{
public:
    static int count;
    num()
    {
        count++;
        cout << "constructor is called." << count << endl;
    }
    ~num()
    {
        cout << "destructor is called." << count << endl;
        count--;
    }
};
int num::count = 0;

int main()
{
    cout << "we are in the main." << endl;
    cout << "lets create 1st object." << endl;
    num n1;
    {
        cout << "entering the block." << endl;
        cout << "creating two more objects." << endl;
        num n2, n3;
        cout << "exiting the block." << endl;
    }
    cout << "back to the main." << endl;

    return 0;
}