#include<iostream>
using namespace std;

template <class t>
class atta{
    public:
    t a;
    atta(t x){
        a=x;
    }
    void display();

};

template <class t>
void atta<t> :: display(){
    cout<<"Muhtaram, I am outsider function: "<<a<<endl;
}

void func(int a){
    cout<<"I am first func() :"<<a<<endl;
}
template <class t>
void func(t a){
    cout<<"I am templatized func1() :"<<a<<endl;
}
int main() {
    atta<float> abc(5.43);
    cout<<abc.a<<endl;
    abc.display();

    func(2);
    func("i am your");

    return 0;
}