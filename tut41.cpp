#include<iostream>
using namespace std;

class a{
    protected:
    int m;
    public:
    void setvalue_m(int x){
        m=x;
    }

};
class b{
    protected:
    int n;
    public:
    void setvalue_n(int x){
        n=x;
    }

};
class c{
    protected:
    int o;
    public:
    void setvalue_o(int x){
        o=x;
    }

};
class derived : public a,public b,public c{
        
    public:
    void show(){
        cout<<"value m is as : "<<m <<endl;
        cout<<"value n is as : "<<n<<endl;
        cout<<"value o is as : "<<o<<endl;
        cout<<"sum of these three values is :  "<<m+n+o<<endl;
    }

};

int main() {
    derived bruh;
    bruh.setvalue_m(5);
    bruh.setvalue_n(20);
    bruh.setvalue_o(35);

    bruh.show();
    

    return 0;
}