#include <iostream>
using namespace std;

// float average(int a,int b){
//     float ave=(a+b)/2;
//     return ave;
// }
// float average1(float a,int b){
//     float ave=(a+b)/2;
//     return ave;
// }

template <class t>
void swapp(t &a, t &b)
{
    cout << "Before swap : " << endl;
    cout << "a : " << a << " and b : " << b << endl;
    t temp;
    temp = a;
    a = b;
    b = temp;
    cout << "After swap : " << endl;
    cout << "a : " << a << " and b : " << b << endl;
}

template <class t1, class t2>
float average(t1 a, t2 b)
{
    float ave = (a + b) / 2.0;
    return ave;
}

int main()
{

    float abc;
    abc = average(5.2, 2);
    cout << abc<<endl;
    double  x = 2, y = 5.345;
    swapp(x,y);

    return 0;
}