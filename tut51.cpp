#include<iostream>
using namespace std;

class complex{
    int real,imaginary;
    public:
    void setdata(int a,int b){
        real=a;
        imaginary=b;
    }
    void getdata(){
        cout<<"Real : "<<real<<endl;
        cout<<"imaginary : "<<imaginary<<endl;
    }
};

int main() {
    complex c1;
    c1.setdata(3,4);
    c1.getdata();
    //POINTERS IN OBJECTS
    complex *ptr=&c1;
    (*ptr).setdata(6,7);
    (*ptr).getdata();
    //ARROW OPERATOR
    complex *ptr1=&c1;
    ptr1->setdata(1,2);
    ptr1->getdata();
    //ARRAY OF OBJECTS
    complex *ptr2=new complex[3];
    ptr2->setdata(10,20);
    ptr2->getdata();

    (ptr2+1)->setdata(30,40);
    (ptr2+1)->getdata();

    (ptr2+2)->setdata(50,60);
    (ptr2+2)->getdata();
    return 0;
}