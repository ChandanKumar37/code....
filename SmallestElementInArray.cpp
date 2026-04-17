#include<iostream>
using namespace std;

int SmallestElement(int arr[], int n){

    int min = arr[0];

    for(int i = 1; i < n; i++){
        if(min > arr[i]){
            min = arr[i];
        }

    }
    return min;
}

int main(){

    int arr1[] = { 2, 7 , 5 , 0 , 9};

    int n = 5;

    int min = SmallestElement(arr1, n);

    cout<< "The smallest element in the array is: " << min << endl;

    return 0;
}
