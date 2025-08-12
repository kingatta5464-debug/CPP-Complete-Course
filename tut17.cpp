#include <iostream>
using namespace std;

inline int product(int x, int y)
{
    // dont make static statements when function is inline
    //  static int c=0; //this will execute once
    //  c=c+2;          //next when this function run, value of c will be retained
    return x * y;
}

float interest(int currentmoney, float factor = 1.04)
{                                 // always write default arguments after compulsory arguments
    return currentmoney * factor; // default arrgum.should be on right most and compulsory on left most
}
int main()
{
    int a, b;
    // cout<<"enter twoo values : "<<endl;
    // cin>>a>>b;
    // cout<<"product these two is : "<<product(a,b)<<endl;
    // cout<<"product these two is : "<<product(a,b)<<endl;
    // cout<<"product these two is : "<<product(a,b)<<endl;
    // cout<<"product these two is : "<<product(a,b)<<endl;
    // cout<<"product these two is : "<<product(a,b)<<endl;
    // cout<<"product these two is : "<<product(a,b)<<endl;
    // cout<<"product these two is : "<<product(a,b)<<endl;
    // cout<<"product these two is : "<<product(a,b)<<endl;
    // cout<<"product these two is : "<<product(a,b)<<endl;
    int money;
    cout << "your amount : ";
    cin >> money;
    cout << endl;
    // below we have not assined any value to 2nd argument
    cout << "money you will recieve after 1 year will be : " << interest(money) << endl;
    // default arguments are simply the values that you will get if you didnt assigen any vale at that argum.
    // for example, below we have assigned
    cout << "FOR VIP : money you will recieve after 1 year will be : " << interest(money, 1.1) << endl;

    return 0;
}