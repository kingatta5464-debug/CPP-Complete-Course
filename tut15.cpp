// #include<iostream>
// using namespace std;
//*********FUNCTIONS************
// int sum(int a, int b){

//     int c=a+b;
//     return c;
// }

// int main(){
// int x,y;
// cout<<"enter 1st number : ";
// cin>>x;

// cout<<"enter 2nd number : ";
// cin>>y;

// cout<<endl;
// cout<<"sum is : "<<sum(x,y)<<endl;

// return 0;

// ***********FUNCTIONS PROTOTYPE***********

//
#include <iostream>
using namespace std;

int sum(int a, int b);
// in this we are saying to complier that if sum is not found,dont show error, find in next statements
//  it gives assurity that this specific function is present just find it.

// int sum(int a, b);-->this is not acceptble
// int sum(int, int);---> this is acceptble

int main()
{
    int x, y;
    cout << "enter 1st number : ";
    cin >> x;

    cout << "enter 2nd number : ";
    cin >> y;

    cout << endl;
    cout << "sum is : " << sum(x, y) << endl;
    // ACTUAL PARAMETERS: those parameters that are passed to the functions
    // for example: in above x and y are actual para meters

    // actual and formal paarameters could be same.

    return 0;
}

int sum(int a, int b)
{

    // FORMAL PARAMETERS: those parameters that we declare in functions
    // for example in this function a and b are formal parameters

    int c = a + b;
    return c;
}