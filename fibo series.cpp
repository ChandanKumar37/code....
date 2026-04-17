#include<iostream>
using namespace std;

int main(){

    int prev2 = 0;
    int prev1 = 1;

    cout<<prev2<<endl;
    cout<<prev1<<endl;

    for(int fibo = 0; fibo<18; fibo++){
        
        int newfibo = prev1 + prev2;
        cout<<newfibo<<endl;
        prev2 = prev1;
        prev1 = newfibo;

    }



}