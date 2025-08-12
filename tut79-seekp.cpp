#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main() {
    ofstream fout;
    fout.open("tut79.txt",ios::ate|ios::app);
    fout.tellp();
    cout<<endl;
    fout.seekp(2,ios_base::beg);
    fout.tellp();

    fout.close();

    return 0;
}