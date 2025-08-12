#include<iostream>
#include<map>
#include<string>
using namespace std;

int main() {
    map<string,int> info;
    map<string,int>:: iterator itr;
    info["Atta"]=11;
    info["Amna"]=45;
    info["Ayesha"]=64;
    info["Asmat"]=98;
    info["Anabiya"]=34;

    // info.clear();//this will remove all the values stored in map-->info

    
    info.insert({{"Hashaam",16},{"Hashim",7}});
    for (itr=info.begin(); itr != info.end(); itr++)
    {
        cout<<(*itr).first<<" "<<(*itr).second<<endl;
    }
    
    string keytofind;
    cout<<"Enter name to find in info    : ";
    cin>>keytofind;
    itr = info.find(keytofind);
    if(itr!=info.end()){
        cout<<"Found : "<<itr->first<<" "<<itr->second<<endl;
    }
    else{
        cout<<keytofind<<" not found."<<endl;
    }



    cout<<"Size : "<<info.size()<<endl;
    cout<<"Max Size : "<<info.max_size()<<endl;

    
    

    return 0;
}