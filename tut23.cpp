#include <iostream>
using namespace std;

class shop
{

    int itemid[100];
    int itemprice[100];
    int counter = 0;

public:
    // void initcounter() { counter = 0; }
    void setprice();
    void displayprice();
};

void shop ::setprice()
{
    cout << "enter item number at id " << counter + 1 << " = " << endl;
    cin >> itemid[counter];
    cout << "enter item price = " << endl;
    cin >> itemprice[counter];
    counter++;
}

void shop ::displayprice()
{
    for (int i = 0; i < counter; i++)
    {
        cout << "price of item id " << itemid[i] << " is as : " << itemprice[i] << endl;
    }
}

int main()
{
    shop dukaan;
    // dukaan.initcounter();
    // dukaan.setprice();
    // dukaan.setprice();
    // dukaan.setprice();
    // dukaan.setprice();
    for (int i = 0; i < 3; i++)
    {
        dukaan.setprice();
    }

    dukaan.displayprice();
    return 0;
}

// #include<iostream>
// #include<string>
// using namespace std;

// int main() {
//     int length;
//     cout<<"enter length of arr : "<<endl;
//     cin>>length;
//     int arr[length];
//     for (int i = 0; i < length; i++)
//     {
//         cout<<"enter the array numbers : "<<endl;
//        cin>>arr[i];
//     }

//     for (int i = 0; i < length ; i++)
//     {
//         cout<<arr[i]<<endl;
//     }

//     return 0;
// }