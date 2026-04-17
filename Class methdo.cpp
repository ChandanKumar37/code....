#include<iostream>
using namespace std;
/*
class MyClass{
    public:
    void myMethod(){  //method/function define inside the class 
        cout<<"Hello Chandan Choubey";
    }
};
int main(){
    MyClass myObj;
    myObj.myMethod();

}*/

class MyClass{
    public:
//private: cannot access from outside the class
    void myMethod();// Method/function declaration
};

// Method/function definition outside the class
void MyClass::myMethod(){
    cout<<"Hello Chandan";

}
int main(){
    MyClass myObj;
    myObj.myMethod();
}