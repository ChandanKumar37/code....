#include<iostream>
using namespace std;

void swap(int &x , int &y){
    int z = x;
    x = y;
    y = z;
}

int main(){

    int firstnumber = 20;
    int secondnumber = 50;

    cout<< "Before swap" <<endl;
    cout<< firstnumber << secondnumber <<endl;

    swap(firstnumber , secondnumber);
    cout<<"After swap"<<endl;
    cout<<firstnumber << secondnumber << endl;



}