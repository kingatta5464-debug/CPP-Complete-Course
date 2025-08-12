#include <iostream>
using namespace std;
// VIRTUAL BASE CLASS CONCEPT
class student
{

protected:
    int rollno;

public:
    void setrollno()
    {
        cout << "What is your roll number? : ";
        cin >> rollno;

    }
    void printrollno()
    {

        cout << "Your roll number is : " << rollno << endl;
    }
};

class test : virtual public student
{ // we have to inherit student class virtually as shown
protected:
    float math, urdu;

public:
    void setmarks(float m1, float m2)
    {

        cout << "Enter your marks in math : ";
        cin >> m1;

        cout << "Enter your marks in urdu : ";
        cin >> m2;

        math = m1;
        urdu = m2;
    }
    void printmarks()
    {
        cout << "Your marks in math are : " << math << endl;
        cout << "Your marks in urdu are : " << urdu << endl;
    }
};

class sports : virtual public student
{ // we have to inherit student class virtually as shown
protected:
    float score;

public:
    void setscore(float a)
    {   
        cout << "Enter your scores : ";
        cin >> a;
        score = a;
    }
    void printscore()
    {
        cout << "Your scores are : " << score << endl;
    }
};
class result : public test, public sports
{
protected:
    float total;

public:
    void display_result()
    {

        setrollno();

        setmarks(math, urdu);

        setscore(score);

        printrollno();
        printmarks();
        printscore();

        total = math + urdu + score;

        cout << "Your total marks are: " << total << endl;
        cout << "Your percentage is: " << (total / 210) * 100 << "%" << endl;
    }
};

int main()
{
    result r1;
    r1.display_result();

    // if we did not inherit student class virtually then compiler will throw error , because when we derive class result from class test and class sports  then compiler will get two integers of roll number because both class test and class sports are inherited form atudent class and compiler will not be able to recognize which roll number he has to use. to remove this ambiguity we use the concept of virtual base class.

    return 0;
}