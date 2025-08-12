#include<iostream>
using namespace std;

class a{
    public:
    void func(){cout<<"parent class func()"<<endl; }
    void func1(){cout<<"parent class func1()"<<endl; }
};
class b:public a{
    public:
    void func(){ cout<<"child class func()"<<endl;} //Method Overriding
    void func1(int x){ cout<<"child class func1()"<<endl;}//Method Hiding
};


int main() {
    b obj;
    obj.func();// b class func() will run.
    //obj.func1(); //according to rule this will bined child class func1 without considering arguments concept, as func1 run compiler will throw an error because of we didn't pass any argument to the function.
    obj.func1(4); // this will run from class b.

    /*
    -From this concept we have got to know that ;
    OVERLOADING:
        overloading occurs when same name functions must occurs in same class.
    OVERRIDING:
         overriding occurs when same name functions occurs in different classes.
         -in some cases method overriding is very important like in the concept of car class and sportcar class gearchange() function. 
    
    
    */
    

    return 0;
}