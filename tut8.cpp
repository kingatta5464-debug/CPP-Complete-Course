#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    // int a=5;
    // cout<<"value of a was = "<<a<<endl;
    // a=6;
    // cout<<"value of a is = "<<a<<endl;
    // // upper code is showing that value of got over written
    // to deal with this problem we use constants

    cout << endl;
    cout << "**************CONSTANTS****************" << endl;
    // const int a=5;
    //     cout<<"value of a was = "<<a<<endl;
    //     a=6;
    //     cout<<"value of a is = "<<a<<endl;

    // now in this code where we assign a value 6... this will not be over written
    // because wwe make a upper constant by writting const before it
    cout << "**************MANIPULATORS****************" << endl;

    // here we will learn about  two manipulators endl  and setw()
    // in order to use setw() manipulator we have to use a header file
    // known as <iomanip>. lets add it to header
     float a=2,b=34.45646,c=6789.666666;
     cout<<"value of a without setw() a = "<<a<<endl;
     cout<<"value of b without setw() b = "<<b<<endl;
     cout<<"value of c without setw() c = "<<c<<endl;
     cout<<endl;

    cout<<"value of a with setw() a = "<<setw(4)<<a<<endl;
    cout<<"value of b with setw() b = "<<setw(4)<<b<<endl;
    // cout<<"value of c with setw() c = "<<setw(4)<<c<<endl;

    // by using setw()we can simply format over writing and make it right justify
    // if we write left or right after declaring setw()then numbers will be left
    //  or right shifted according to given instructions

    cout << "**************OPERATOR PRECEDENCE****************" << endl;

    // int a = 3, b = 4;
    // // int c=(a*b)+54;
    // int c = (((((a * b) + 54) - 23) + 32) - 87);
    // cout << "value of c = " << c << endl;
    // we will evalute according to prcedence of operators
    // if two operators have same precedence then we will evalute according to associativity

    return 0;
}