#include<iostream>
#include<tuple>
using namespace std;

int main() {

    tuple <string,int,char,int> t1;
    t1=make_tuple("Atta",23,'A',11);
    cout<<get<0>(t1)<<" ";
    cout<<get<1>(t1)<<" ";
    cout<<get<2>(t1)<<" ";
    cout<<get<3>(t1)<<" ";
    
    
    
    return 0;
}