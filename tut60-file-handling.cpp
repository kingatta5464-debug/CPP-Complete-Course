#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main() {
    string st="Atta-Ul-Mustafa can do this easily!";
    string st1;
    ofstream obj("sample60.txt");
    obj<<st;
    obj.close();
    
    ifstream obj1("sample60b.txt");
    // obj1>>st1;
    getline(obj1,st1);
    cout<<st1;

    return 0;
}