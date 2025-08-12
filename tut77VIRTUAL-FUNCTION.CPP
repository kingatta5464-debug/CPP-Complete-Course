#include<iostream>
using namespace std;

class a{
    public:
    virtual void func(){cout<<"parent class func."<<endl;}
};
class b:public a{
    public:
    void func(){cout<<"child class func."<<endl;}
};

int main() {
    a *p,obj_a;
    b obj_b;
    p=&obj_b;
    obj_b.func();//early binding.
    p->func();//early binding
    //here we want the complier to run the func() function of the type of object is.
    //to solve this probem we use the concept of virtual function
    //so, to run the function of the same type of object is we have to make the parent class function virtual so that compiler understand that he has to do late binding.


    //one important concept is: child class pointer can not point parent class object but parent class pointer can point child class object.
    p->func();
    (*p).func();
    obj_a.func();



    

    return 0;
}