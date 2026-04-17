#include<iostream>
using namespace std;

int main() {
   int a; 
   cout<<"Enter the value of a = " << endl;
   cin>>a;
   if (a > 0){
      cout<< "a is positive integer" << endl;

   }
   else if (a < 0){
      cout<< "a is negative"<< endl;
   }
   else {
      cout << "a is neither positve nor negative"<< endl;
   }
   
    
}