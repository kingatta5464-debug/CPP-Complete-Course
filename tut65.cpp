#include <iostream>
using namespace std;

// CLASS TEMPLATES WITH MULTIPLE PARAMETERS (ONE,TWO and MORE THAN TWO).
template <class t1, class t2>
class myclass
{
public:
    t1 data1;
    t2 data2;
    myclass()
    {
        cout << "1st value : ";
        cin >> data1;
        cout << "2nd value : ";
        cin >> data2;
    }
    void display()
    {
        // cout<<data1<<endl<<data2<<endl;
        cout << data1 << "*" << data2 << "=" << data1 * data2 << endl;
    }
};

int main()
{

    myclass<float, float> a1;
    a1.display();

    return 0;
}