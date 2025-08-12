#include <iostream>
using namespace std;

class animal
{

public:
    int number;
    string name;
    string colour;
    int legs;
    string injury;
    void display();
};
void animal ::display()
{ // we can write this function in class too
    cout << "Number : " << number << endl;
    cout << "name : " << name << endl;
    cout << "colour : " << colour << endl;
    cout << "legs : " << legs << endl;
    cout << "injury : " << injury << endl;
}

int main()
{
    animal cat;
    cat.colour = "red";
    cat.number = 3;
    cat.name = "jerry";
    cat.injury = "head injury";
    cat.legs = 4;
    cat.display();

    cout << endl;

    animal bird;
    bird.colour = "green";
    bird.number = 1;
    bird.name = "swift";
    bird.injury = "leg injury";
    bird.legs = 2;
    bird.display();

    return 0;
}