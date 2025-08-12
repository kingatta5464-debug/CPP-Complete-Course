#include <iostream>
using namespace std;

struct employee
{
  int number;
  float salary;
  char favchar;
  bool male;
};

union money
{
  int rupees;
  float dollars;
  char info;
};

int main()
{

  enum meal
  {
    breakfast,
    lunch,
    dinner
  };
  meal m1 = breakfast;
  cout << breakfast << endl;
  cout << lunch << endl;
  cout << dinner << endl;

  cout<<"********UNIONS**********"<<endl;

      union money m2;
      m2.dollars=12.5;
      m2.rupees=3600;
      cout<<m2.dollars;

      cout<<"********STRUCTURE**********"<<endl;
   struct employee atta;
      atta.salary= 310.5;
      atta.number=22726;
      atta.favchar='A';
      atta.male=true;

      cout<<"salary = "<<atta.salary<<endl;
      cout<<"number = "<<atta.number<<endl;
      cout<<"favchar = "<<atta.favchar<<endl;
      cout<<"male = "<<atta.male<<endl;

  return 0;
}