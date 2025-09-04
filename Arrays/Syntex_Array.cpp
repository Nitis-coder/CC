#include<iostream>
using namespace std;
int main(){
    int arr[5];
    cout <<"Enter the number:  ";
    for(int i=0;i<=5;i++){
    cin>>arr[i];
    }
     for(int i=0;i<=5;i++){
     cout<<arr[i]<<" ";
    }
    arr[0]=110; //updation value 
    cout <<endl;
     for(int i=0;i<=5;i++){
    cout<<arr[i]<<"  ";
    }
    
}

 