// #include<iostream>
// using namespace std;

// class vector{
//     public:
//     int* arr;
//     int size;
//     vector(int m){
//         size=m;
//         arr=new int [size];
//     }
//     int dotproduct(vector &v){
//         int d=0;
//         for (int i = 0; i < size; i++)
//         {
//         d+=this->arr[i]*v.arr[i];
//         }
//         return d;
//     }
// };

// int main() {
//     vector a1(3),a2(3);
//     a1.arr[0]=1;
//     a1.arr[1]=2;
//     a1.arr[2]=3;

//     a2.arr[0]=1;
//     a2.arr[1]=2;
//     a2.arr[2]=3;

//     int b= a1.dotproduct(a2);
//     cout<<b;

//     return 0;
// }

#include <iostream>
using namespace std;

template <class t>
class vector
{
public:
    t *arr;
    int size;
    vector(int m)
    {
        size = m;
        arr = new t[size];
    }
    t dotproduct(vector &v)
    {
        t d = 0;
        for (int i = 0; i < size; i++)
        {
            d += this->arr[i] * v.arr[i];
        }
        return d;
    }
};

int main()
{
    vector<float> a1(3);
    a1.arr[0] = 1.03;
    a1.arr[1] = 2.53;
    a1.arr[2] = 3.4;

    vector<float> a2(3);
    a2.arr[0] = 1.01;
    a2.arr[1] = 2.333;
    a2.arr[2] = 3.23;

    float b = a1.dotproduct(a2);
    cout << b;

    return 0;
}