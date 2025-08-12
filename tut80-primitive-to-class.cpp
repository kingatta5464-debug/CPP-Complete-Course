#include<iostream>
using namespace std;
class complex{
    private:
    int a, b;
    public:
    complex (){}
    complex(int z){
        a=z;
        b=0;
    }
    void setdata(int x,int y){
        a=x,b=y;

    }
    void getdata(){
        cout <<"a: "<<a<<endl<<"b: "<<b;
    }

};

int main() {
    
    complex c1;
    c1.setdata(5,3);
    c1.getdata();
    int x=8;
    c1=x;
    cout<<endl;
    c1.getdata();


    return 0;
}