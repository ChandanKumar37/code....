#include<iostream>
#include<map>
using namespace std;

int main(){

    map<int , string> m;

    m[1] = "Chandan";
    m[2] = "Kumar";
    m[12] = "Chobey";

    m.insert({5, "hello"});

    for(auto i:m){
        cout<<i.first<< " " << i.second<< endl;
    }
    cout<<"Finding 13 ->" << m.count(13)<< endl;

    m.erase(12);
    cout<<"After Erase"<< endl;
    for(auto i:m){
        cout<<i.first<< " " << i.second<< endl;
    }



}