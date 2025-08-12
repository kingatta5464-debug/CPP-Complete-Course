#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{

    // connecting our file with offf stream
    ofstream offf("sample60.txt");

    // creating a name string variable and filling it with string entered by the user
    string name;
    cout << "Enter your name: ";
    cin >> name;

    // writing a string to the file
    offf << "My name is " << name;

    // disconnecting our file
    offf.close();
    // connecting our file with ifff stream
    ifstream ifff("sample60.txt");

    // creating a content string variable and filling it with string present there in the text file
    string content;
    getline(ifff, content);
    cout << "The content of the file is: " << content;

    // disconnecting our file
    ifff.close();
    return 0;
}
