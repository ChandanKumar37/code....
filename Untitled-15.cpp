#include<iostream>
using namespace std;
int main(){
   int rows,cols;
   cout<<"Enter the number of rows:"<< endl;
   cin>>rows;
   cout<<"Enter the number of columns:"<< endl;
   cin>>cols;

   int array[rows][cols];
   cout << "Enter the elements of the array:"<<endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Enter element for position (" << i << ", " << j << "): ";
            cin >> array[i][j];
        }
    }

    cout << "The 2D array is:"<<endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << array[i][j] << " " ;
        }
        cout<< endl;
    }



}


