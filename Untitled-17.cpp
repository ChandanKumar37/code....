#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<string> cars = {"volvo", "tesla", "suzuki", "mahindra", "tata"};

    cars.push_back("cars");
    for(string car : cars)
    cout<<  car << endl;
    cout<< sizeof(cars)<< endl;
    int getarraylenth = sizeof(cars)/ sizeof(string);
    cout<< getarraylenth<<endl;

}