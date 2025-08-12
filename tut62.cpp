#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{

    // declaring an object of the type ofstream
    ofstream offf;

    // connecting the object out to the text file using the member function open()
    offf.open("sample60b.txt");

    // writing to the file
    offf << "This is me\n";
    offf << "kadi dil dy warqy khol wy utty mera naa ty ni likhya?\n";
    offf << "kadi beh sajna sady kol,wy kato door door rehna sikhya?\n";
    offf << "This is also me";
    // closing the file connection
    offf.close();

    // declaring an object of the type ifstream
    ifstream ifff;
    // declaring string variable st
    string st;
    // opening the text file into in
    ifff.open("sample60b.txt");

    // giving output the string lines by storing in st until the file reaches the end of it
    while (ifff.eof() == 0)
    {
        // using getline to fill the whole line in st
        getline(ifff, st);
        cout << st << endl;
    }
    return 0;
}
