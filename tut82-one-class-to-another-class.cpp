// #include <iostream>
// using namespace std;
// // BY USING CONSTRUCTOR
// class product
// {
//     int m, n;

// public:
//     void setdata(int x, int y)
//     {
//         m = x;
//         n = y;
//     }
//     int getm()
//     {
//         return m;
//     }
//     int getn()
//     {
//         return n;
//     }
// };
// class item
// {
//     int a, b;

// public:
//     item() {}
//     void showdata()
//     {
//         cout << "a: " << a << endl
//              << "b: " << b << endl;
//     }
//     item(product l)
//     {
//         a = l.getm();
//         b = l.getn();
//     }
// };

// int main()
// {

//     item i1;
//     // i1.showdata();
//     product p1;
//     p1.setdata(3, 4);
//     i1 = p1;
//     i1.showdata();

//     return 0;
// }

#include <iostream>
using namespace std;

// BY USING CASTING OPERATOR
class item
{
    int a, b;

public:
    item() {}
    void showdata()
    {
        cout << "a: " << a << endl
             << "b: " << b << endl;
    }
    // item(product l)
    // {
    //     a = l.getm();
    //     b = l.getn();
    // }
    int geta(int x){
        a=x;
    }
    int getb(int y){
        b=y;
    }

};
class product
{
    int m, n;

public:
    void setdata(int x, int y)
    {
        m = x;
        n = y;
    }
    int getm()
    {
        return m;
    }
    int getn()
    {
        return n;
    }
    operator item(){
        item temp;
        temp.geta(m);
        temp.getb(n);
        return temp;
    }
};

int main()
{

    item i1;
    // i1.showdata();
    product p1;
    p1.setdata(3, 4);
    i1 = p1;
    i1.showdata();

    return 0;
}