#include<iostream>
#include<stack>
using namespace std;

int main(){

    stack<string> cars;

    cars.push("Lamborghini");
    cars.push("BMW");
    cars.push("Punch");

    cout<<"Stack Element"<<endl;
    stack<string> temp = cars; 


    while (!temp.empty()) {
        cout << temp.top() << " ";  
        temp.pop();                 
    }

    cout<<endl;

    cout<<cars.top()<<endl;

    cout<<cars.size();

    
    return 0;
    



}