#include<iostream>
using namespace std;
//OPERATOR OVERLOADING
class complex{
    private:
    int a,b;
    public:
    void setdata(int x,int y){
        a=x;
        b=y;
    }
    void getdata(){
        cout<<"a:"<<a<<endl<<"b:"<<b<<endl;
    }

    // complex add(complex &c){
    //     complex temp;
    //     temp.a=a+c.a;
    //     temp.b=b+c.b;
    //     return temp;
    // }

    complex operator +(complex &c){
        complex temp;
        temp.a=a+c.a;
        temp.b=b+c.b;
        return temp;
    }

    complex operator -(){
        complex temp;
        temp.a=-a;
        temp.b=-b;
        return temp;
    }
};


class integer{
    private:
    int x;
    public:
    void setint(int a){
        x=a;
    }
    void getint(){
        cout<<"x: "<<x<<endl;
    }

    integer operator++(){  //PRE-INCREMENT
        integer i;
        i.x=++x;
        return i;
    }

    integer operator ++(int){ //POST-INCREMENT
        integer i;
        i.x=x++;
        return i;
    }
};
int main() {

    complex c1,c2,c3;
    c1.setdata(5,4);
    c2.setdata(3,2);
    // c3=c1.add(c2);
    // c3=c1.operator+(c2);
    c3=c1+c2; //by defining an operator method know we can add both of them simply by writing + between them
    c3.getdata();
    // c3=c3.operator-();
    c3=-c3;
    c3.getdata();

    integer i1,i2;
    i1.setint(11);
    i1=++i1;
    i1.getint();

    i2=i1++;
    i2.getint();
    i1.getint();
    

    return 0;
}