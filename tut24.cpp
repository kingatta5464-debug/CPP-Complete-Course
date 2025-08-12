#include <iostream>
using namespace std;

class employee
{
    int id;
    static int count;

public:
    void setdata()
    {
        cout << "enter employee id : " << endl;
        cin >> id;
        count++;
    }
    void getdata()
    {

        cout << "employee id is : " << id << " and this is employe number " << count << endl;
    }

    static void getcount()
    {
        // static member functions only access static variables or static functions

        //  cout<<id;   --->this will throw an error
        cout << "the value of count is " << count << endl;
    }
};

int employee::count=1000; // default value of static variable is 0

int main()
{
    employee atta, amna, zainab;
    employee::getcount();//we can invoke static member function without making any object of classs
    atta.setdata();
    atta.getdata();
    employee::getcount();
    cout << endl;
    
    amna.setdata();
    amna.getdata();
    employee::getcount();
    cout << endl;

    zainab.setdata();
    zainab.getdata();
    employee::getcount();

    return 0;
}