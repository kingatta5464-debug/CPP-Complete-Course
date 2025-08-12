#include<iostream>
using namespace std;

int main() {
    int i=0;
    double d=0.0;
    float f=0.0;
    long l=0;
    long double ld=0;
    short sh=0;
    char c=' ';
    string s="";
    cout<<"Size Of Int is "<<sizeof(i)<<" Bytes."<<endl;
    cout<<"Size Of Double is "<<sizeof(d)<<" Bytes."<<endl;
    cout<<"Size Of Float is "<<sizeof(f)<<" Bytes."<<endl;
    cout<<"Size Of Long is "<<sizeof(l)<<" Bytes."<<endl;
    cout<<"Size Of Long Double is "<<sizeof(ld)<<" Bytes."<<endl;
    cout<<"Size Of Short is "<<sizeof(sh)<<" Bytes."<<endl;
    cout<<"Size Of Char is "<<sizeof(c)<<" Bytes."<<endl;
    cout<<"Size Of String is "<<sizeof(s)<<" Bytes."<<endl;


    return 0;
}