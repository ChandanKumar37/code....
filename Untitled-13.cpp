#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int s1,s2,s3;
    cout<<"Enter the value of sides:"<< endl;
    cin>>s1 >> s2 >> s3;

    int s = (s1+s2+s3)/2;
    cout<<"The S is :"<< s << endl;

    cout<<"The area of triangle is:" <<sqrt(s*(s-s1)*(s-s2)*(s-s3)) << endl;
    
}