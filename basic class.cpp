#include<iostream>
using namespace std;

/*class MyClass{
    public:
    int myNum;
    string myString;
};

int main(){
    MyClass myObj;

    myObj.myNum = 17041;
    myObj.myString = "Chandan";

    cout<<myObj.myNum<<endl;
    cout<<myObj.myString;
}*/
class Car{
    public:
    string Brand;
    string Model;
    int Year;

};

int main(){

Car carObj1;
carObj1.Brand = "BMW";
carObj1.Model = "V7";
carObj1.Year = 1999;

Car carObj2;
carObj2.Brand = "Tata";
carObj2.Model = "Punch";
carObj2.Year = 2012;

cout<<carObj1.Brand << " "<<carObj1.Model <<" "<< carObj1.Year <<endl;
cout<<carObj2.Brand << " "<<carObj2.Model <<" "<< carObj2.Year<< endl;

}
