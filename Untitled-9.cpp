#include<iostream>
using namespace std;
int main(){
    int principle;
    cout<<"Enter the value of principle:" << endl;
    cin>>principle;

    int rate;
    cout<<"Enter the value of rate:" << endl;
    cin>>rate;

    int time;
    cout<<"Enter the value of time:" << endl;
    cin>>time;

    int simple  = (principle*rate*time)/100; 
    cout<<"the simple interest is:"<< simple  <<endl;

    int amount = simple+principle;
    cout<<"the amount is :"<<amount<<endl;

    if(amount>1000)
    cout<<"the amount is large "<<endl;
    else
    cout<<"the amount is ok"<<endl;

    
} 
