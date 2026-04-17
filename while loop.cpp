#include<iostream>
using namespace std;
/*int main() {
    int n;
    cin>>n;

    int i = 1;
    while(i<=n){
        int j = 1;
        while(j<=n){
            cout<<j;
            j = j+1;
        }
        cout<<endl;
        i = i+1;
    }
} 
int main() {
    int n;
    cin>>n;

    int i = 1;
    while(i<=n){
        int j = 1;
        while(j<=n){
            cout<<n-j+1;
            j = j+1;
        }
        cout<<endl;
        i = i+1;
    }
} 
int main() {
    int n;
    cin>>n;
    int row = 1;
    while(row<=n){
        int col =1;
        while(col<=row){
            cout<<"*";
            col = col+1;
        }
        cout<<endl;
        row = row +1;
    }
} 
int main() {
    int n;
    cin>>n;
    int row = 1;
    int count = row;
    while(row<=n){
        int col =1;
        while(col<=row){
            cout<<count;
            count = count +1;
            col = col+1;
        }
        cout<<endl;
        row = row +1;
    }
} 
int main() {
    int n;
    cin>>n;
    int row = 1;
    while(row<=n){
        int col =1;
        char ch = 'A' + row -1;
        while(col<=n){
            cout<<ch;
            col = col+1;
        }
        cout<<endl;
        row = row +1;
    }
}*/
int main(){
    int n;
    cin>>n;
    int row = 1;
    while(row<=n){
        int start = row -1;
        while(start){
            cout<<start;
            start = start -1;
        }
        cout<<endl;
        row =row +1;
    }
}

