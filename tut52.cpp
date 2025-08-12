#include <iostream>
using namespace std;

class shopitem
{
    int id;
    float price;

public:
    void setdata(int a, int b)
    {
        id = a;
        price = b;
    }
    void getdata()
    {
        cout << "Id " << id << endl;
        cout << "price " << price << endl;
    }
};

int main()
{
    int size = 3;
    int i;
    int id;
    float p;
    shopitem *ptr = new shopitem[size];
    shopitem *ptrtemp = ptr;
    for (i = 0; i < size; i++)
    {
        cout << "Enter id and price of item " << i + 1 << " : " << endl;
        cin >> id >> p;
        ptr->setdata(id, p);
        ptr++;
    }
    for (i = 0; i < size; i++)
    {
        cout << "item number " << i + 1 << endl;
        ptrtemp->getdata();
        ptrtemp++;
    }

    return 0;
}