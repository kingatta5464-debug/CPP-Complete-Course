#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main() {
    ifstream fin;
    string str;
    fin.open("tut79.txt");
    cout<<fin.tellg();
    cout<<endl<<(char)fin.get()<<endl;
    cout<<fin.tellg();
    cout<<endl<<(char)fin.get()<<endl;
    cout<<fin.tellg()<<endl; 
    fin.seekg(6);
    cout<<fin.tellg();
    cout<<endl<<(char)fin.get()<<endl; 
    cout<<endl;
    
    fin.seekg(2,ios_base::cur);
    cout<<fin.tellg();
    cout<<endl<<(char)fin.get()<<endl;   

    fin.seekg(4,ios_base::beg);
    cout<<fin.tellg()<<endl; 
    cout<<endl<<(char)fin.get()<<endl;  

    fin.seekg(-4,ios_base::end);
    cout<<fin.tellg()<<endl; 
    cout<<endl<<(char)fin.get()<<endl; 

    return 0;
}