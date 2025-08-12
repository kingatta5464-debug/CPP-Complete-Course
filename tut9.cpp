#include <iostream>
using namespace std;
int main()
{
    cout << "********If , If else , Else*********" << endl;
    cout << endl;

    int age;
    cout << "ennter your age : ";
    cin >> age;
    if (age < 18)
    {
        cout << "you are a kid. Get out";
    }
    else if (age == 18)
    {
        cout << "you are an adult. Go for identity card";
    }
    else
    {

        cout << "yes, we can go for a night out";
    }

    cout << endl;
    cout << endl;

    switch (age)
    {
    case 18:
        cout << "you are 18.";
        break;
        cout << endl;
    case 22:
        cout << "you are 22.";
        break;
        cout << endl;
    case 2:
        cout << "you are 2.";
        break;
        cout << endl;
    default:
        cout << "no case match.";
        break;
        cout << endl;
    }
    cout << endl;
    cout << "done with switch case";

    return 0;
}