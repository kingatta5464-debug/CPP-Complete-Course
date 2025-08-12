#include <iostream>
#include <string>
using namespace std;

class binary
{
private:
    string s;

public:
    void read();
    void chk_binary();
    void ones_compliment();
    void display();
};

void binary::read()
{
    cout << "enter a binary number : " << endl;
    cin >> s;
}

void binary::chk_binary()
{
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) != '0' && s.at(i) != '1')
        {
            cout << "this is not a binary number." << endl;
            exit(0);
        }
    }
}

void binary::ones_compliment()
{
    chk_binary();
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) == '0')
        {
            s.at(i) = '1';
        }
        else
            s.at(i) = '0';
    }
}

void binary::display()
{
    cout << "diplaying binary number : " << endl;
    for (int i = 0; i < s.length(); i++)
    {
        cout << s.at(i) << endl;
    }
}

int main()
{
    binary num;
    num.read();
    // num.chk_binary();
    // num.display();
    num.ones_compliment();
    num.display();

    return 0;
}