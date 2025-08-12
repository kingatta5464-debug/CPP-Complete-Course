#include <iostream>
using namespace std;

class student
{
private:
    string name;
    int age;

public:
    void setdata(string n, int a)
    {
        name = n;
        age = a;
    }
    void showdata()
    {
        cout << name << " ";
        cout << age;
    }
};

int main()
{
    pair<string, int> p1;
    p1 = make_pair("Atta", 23);

    pair<string, string> p2;
    p2 = make_pair("Atta", "Malaika");

    pair<string, float> p3;
    p3 = make_pair("YOUR", 455.58f);

    pair<int, student> p4;
    student s1;
    s1.setdata("Zainab", 21);
    p4 = make_pair(1, s1);

    cout << p1.first << " " << p1.second << endl;
    cout << p2.first << " " << p2.second << endl;
    cout << p3.first << " " << p3.second << endl;
    cout << p4.first << " ";
    student s2 = p4.second;
    s2.showdata();

    return 0;
}