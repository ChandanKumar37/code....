#include<iostream>
using namespace std;

int MaxElement( int arr[], int n){

    int max = arr[0];

    for(int i = 1; i < n ; i++){
        if(max < arr[i]){

            max = arr[i];
        }
    }
    return max;

}

int main(){

    int arr1[] = {2, 8 , 4, 9 , 0};

    int n = 5;

    int max = MaxElement(arr1, n);


    cout<< "The max Element in the array is :" << max << endl;

    return 0;


}