#include<iostream>
using namespace std;

class thiss{
    int a;
    public:
    void setdata(int a){
        this->a=a;
    }
    void getdata (){
        cout<<"value of 'a' is : "<<a<<endl;
    }
};

int main() {
    thiss you;
    you.setdata(3);
    you.getdata();

    

    return 0;
}