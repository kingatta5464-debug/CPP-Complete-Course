#include <iostream>
using namespace std;

class student
{
    protected:
    int rollno;

    public:
    void setrollno(int);
    void getrollno();
};
void student ::setrollno(int v)
{
    rollno = v;
}
void student ::getrollno()
{
    cout << "your roll number is : " << rollno << endl;
}

class marks : public student
{
protected:
    float math;
    float physics;

public:
    void setmarks(float, float);
    void getmarks();
};
void marks::setmarks(float m1, float m2)
{
    math = m1;
    physics = m2;
}
void marks::getmarks()
{
    cout << "marks obtaind in math are : " << math << endl;
    cout << "marks obtaind in physics are : " << physics << endl;
}
class result : public marks
{
    float percentage;

public:
    float displaypercentage()
    {
        percentage = (math + physics) / 2;
        cout << "your percentage is : " << percentage << "%" << endl;
    }
};

int main()
{
    result atta;
    atta.setrollno(11);
    atta.getrollno();
    atta.setmarks(90, 91.5);
    atta.getmarks();
    atta.displaypercentage();

    return 0;
}