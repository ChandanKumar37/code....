#include<iostream>
using namespace std;

int main(){
    int sum = 0;
    int arr[5] = {2,5,8,19,10};
    
    for(int i=0;i<=5;i++){
    sum = sum+arr[i];
    }
    cout<<"the sum is :"<< sum <<endl;

/*int arr[5]= {2,5,8,13,20};

int maxElement = arr[0];
for (int i = 1; i < 5; i++) {
        if (arr[i] > maxElement) {
            maxElement = arr[i];
        }
    }
    cout<<"the max element is:"<< maxElement << endl;*/

}