#include<iostream>
using namespace std;

/*int binarysearch(int arr[], int size ,int key){

    int start = 0;
    int end = size - 1;

    int mid = (start + end)/2;
    while(start<=end){
        if(arr[mid] == key){
            return mid;
        }
        if(key > mid){
            start = mid + 1;

        }
        else{
            end = mid -1;
        }
        mid  = (start+end)/2;
    }
    return -1;
}




int main(){

    int numbers[6] = {4,8,12,18,32,44};

    int index = binarysearch(numbers, 6,42);
    cout<< "index of 32 is :"<< index << endl;

}*/

int firstOcc( int arr[], int n , int key){

    int start = 0;
    int end = n-1;

    int mid = start + (end - start)/2;
    int ans = -1;

    while(start<= end){
        if(arr[mid] == key){
            ans = mid;
             end = mid -1;
        }
        else if(arr[mid]< key){
            start = mid +1;

        }
        else if(arr[mid]> key){
            end = mid-1;
        }
        mid = start + (end - start)/2;
    }
    return ans;
}

int lastOcc( int arr[], int n , int key){

    int start = 0;
    int end = n-1;

    int mid = start + (end - start)/2;
    int ans = -1;

    while(start<= end){
        if(arr[mid] == key){
            ans = mid;
             start= mid +1;
        }
        else if(arr[mid]< key){
            start = mid +1;

        }
        else if(arr[mid]> key){
            end = mid-1;
        }
        mid = start + (end - start)/2;
    }
    return ans;
}


int main(){


    int numbers[7] = { 1, 6, 6 , 6, 6, 7, 9};
    
    cout<< "The occ of first key index is :"<< firstOcc(numbers,7,6)<< endl;
    cout<< "The occ of last key index is :"<< lastOcc(numbers,7,6)<< endl;

int occurence ;
occurence = ( lastOcc(numbers,7,6)-firstOcc(numbers,7,6) )+1;

cout<< "total occuences of the key is " << '=' << occurence << endl;
}
