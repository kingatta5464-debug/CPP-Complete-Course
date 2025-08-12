#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main(){
//     const long double pi=3.14159;
//     double radius;
//     cout<<"radius of circle : ";
//     cin>>radius;
// double Area= pi*pow(radius,2);
// cout<<"area of the circle is : "<<Area<<endl;

// const int c=299792458;//meter per seconed
// cout<<"speed of light : "<<c<<"m/s"<<endl;
// int a;
// cout<<"enter the distance : ";//in meters
// cin>>a;
// cout<<endl;
// int time;
// time=a/c;
// cout<<"time to reacch : "<<time<<"seconds"<<endl;

// int a,b,c;
// cout<<"Enter 1st Number : ";
// cin>>a;

// cout<<"Enter 2nd Number : ";
// cin>>b;

// cout<<"Enter 3rd Number : ";
// cin>>c;

// // cout<<"value of 1st in hexa : "<<setw(10)<<a<<hex<<endl;
// // cout<<"value of 2nd in hexa : "<<setw(10)<<b<<hex<<endl;
// // cout<<"value of 3rd in hexa : "<<setw(10)<<c<<hex<<endl;

// cout<<"value of 1st in hexa : "<<setw(10)<<right<<a<<hex<<endl;
// cout<<"value of 2nd in hexa : "<<setw(10)<<right<<b<<hex<<endl;
// cout<<"value of 3rd in hexa : "<<setw(10)<<right<<c<<hex<<endl;

const double pi=3.14;
double radius;
cout <<"Radius = ";
cin>>radius;
cout<<endl;
long double volume;
volume = (4/3)*pi* pow(radius,3);
cout<<"volume of Given Raduis is = "<<volume<<endl;

    return 0;
}