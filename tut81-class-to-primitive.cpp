#include<iostream>
using namespace std;
class complex{
    private:
    int a,b;
    public:
    void setdata(int x,int y){
        a=x;b=y;
    }
    void getdata(){
        cout<<"a: "<<a<<endl<<"b: "<<b;
    }
    operator int(){ //casting operator
        return a;
    }
};

int main() {

    complex c1;
    c1.setdata(8,9);
    c1.getdata();
    int x;
    x=c1; // to do this there is concept of casting operator
    //through casting operator we can convert a class type to primitive type operator
    cout<<endl<<"x: "<<x;
    

    return 0;
}