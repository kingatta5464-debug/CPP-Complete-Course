#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main() {
    ofstream fout;
    fout.open("tut78.txt",ios::app);
    // string st=" theek hy?";
    // fout<<st;
    // cout<<st;
    char c;
    int pos;
    fout<<" your!";

    pos=fout.tellp();
    cout<<pos<<endl;

    fout.close();

    ifstream fin;
    int p;
    char ch;
    fin.open("tut78.txt");
    string str;
    // getline(fin,str);
    // cout<<str<<endl;
    fin>>ch;
    p=fin.tellg();
    cout<<p;
    fin>>ch;
    p=fin.tellg();
    cout<<p;

    return 0;
}