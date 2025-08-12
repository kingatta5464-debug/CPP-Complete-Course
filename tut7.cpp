#include <iostream>
using namespace std;
int c = 69;
int main()
{
    cout<<"**************BUILD IN DATA TYPES*************"<<endl;
    int a,b,c;
    cout<<"Enter value of a = "<<endl;
    cin>>a;
    cout<<endl;

    cout<<"Enter value of b = "<<endl;
    cin>>b;
    cout<<endl;

    c=a+b;
    cout<<"value of c ="<<c<<endl;
    cout<<endl;
    // //now suppose we declare c globely
    // //in order to get this globel variable we have to use scope resolution operators
    cout<<"C value globely is ="<<::c <<endl;

    cout<<"**************FLOAT, DOUBLE AND LONG DOUBLE LITERALS*************"<<endl;
    float d=34.4f;
    long double e=34.4l;
    // in c++, by default compiler consider any decimal number as double.
    // in order to specify the decimal number as float or double we have to write f or l with that decimal number.
    // writing f or F and l or L have no effect on results.it is not case sensitive.
    // as shown upper
    cout<<"value of d is= "<<d<<endl;
    cout<<"value of e is= "<<e<<endl;
    cout<<endl;
    // now suppose we need the size of given variables we use sizeof() function as shown below
    cout<<"size if 34.4 is = "<<sizeof(34.4)<<endl;
    cout<<"size if 34.4f is = "<<sizeof(34.4f)<<endl;
    cout<<"size if 34.4F is = "<<sizeof(34.4F)<<endl;
    cout<<"size if 34.4l is = "<<sizeof(34.4l)<<endl;
    cout<<"size if 34.4L is = "<<sizeof(34.4L)<<endl;

    cout<<"**************REFERENCE VARIABLES*************"<<endl;
    // simply if we want to access a variable stored value by different name we use reference variable as  in below example

    // rohan dass---> rony--->monty---->coder
     float x=455;
     float &y=x;
     cout<<x<<endl;
     cout<<y<<endl;

   cout<< "**************TYPECASTING*************"<<endl;

    // typecasting means we can convert one data type to an other data type as shown below
    int m = 45;
    float n = 25.43;
    cout << "value of n is " << int(n) << endl;
    cout << "value of n is " << (int)n << endl;

    cout << "value of m is " << float(m) << endl;
    cout << "value of m is " << (float)m << endl;

    int o = int(n);
    cout << endl;
    cout << "value of o is :" << o << endl;
    cout << endl;
    cout << "n+m :" << n + m << endl;
    cout << "n+m :" << m + int(n) << endl;
    cout << "n+m :" << m + (int)n << endl;

    return 0;
}