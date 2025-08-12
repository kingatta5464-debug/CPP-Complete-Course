#include <iostream>
#include <string>
using namespace std;

// CLASS WITHIN A CLASS IS NESTED CLASS

// STUDENT IS A NESTED CLASS BECAUSE IT HAS A CLASS ADDRESS WITHIN IT
class student
{
private:
    int rollno;
    string name;
    class address
    {
    private:
        int h;
        string street;
        string basti;
        string city;
        string country;

    public:
        void setaddress(int hh, string str, string b, string c, string coun)
        {
            h = hh;
            street = str;
            basti = b;
            city = c;
            country = coun;
        }
        void showaddress()
        {
            cout << "House Number: " << h << endl;
            cout << "Street Number: " << street << endl;
            cout << "Basti: " << basti << endl;
            cout << "City: " << city << endl;
            cout << "Country: " << country << endl;
        }
    };
    address adr;

public:
    void setrollno(int x)
    {
        rollno = x;
    }
    void setname(string n)
    {
        name = n;
    }
    void setaddress(int hh, string str, string b, string c, string coun)
    {
        adr.setaddress(hh, str, b, c, coun);
    }
    void showdata()
    {
        cout << "Name : " << name << endl;
        cout << "Roll Number : " << rollno << endl;
        cout << "ADDRESS: " << endl;
        adr.showaddress();
    }
};

int main()
{

    student s1;
    s1.setrollno(11);
    s1.setname("Atta");
    s1.setaddress(7, "27B", "BASTI GHAZI SHAH", "JHANG", "PAKISTAN");
    s1.showdata();

    return 0;
}