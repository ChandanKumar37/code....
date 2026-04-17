#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"Enter a number a:"<< endl;
    cin>>a;
    int b;
    cout<<"Enter a number b:"<<endl;
    cin>>b;

char operation;
    cout<<"Enter the operation "<<endl;
    cin>>operation;
    switch(operation){
        case '+':
        cout<<"Addition:"<< ""<< a+b <<endl;
        break;
        case '-':
        cout<<"Subtraction:"<< a-b <<endl;
        break;
        case '*':
        cout<<"Multiplication:"<< a*b << endl;
        break;
        case '/':
        cout<<"Division:"<< a/b << endl;        

    }

}