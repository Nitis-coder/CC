#include<iostream>
using namespace std;
 int main (){
    int arr[2][3];
    arr[0][0]=1;
    arr[1][0]=2;
    arr[2][0]=3;
    arr[1][1]=5;
    arr[2][1]=6;
    arr[3][1]=7;
    for(int j=0; j<=2;j++){
        for (int i=1;i<=3;i++){
            cout<<arr[i][j]<<"  ";
        }
        cout<<endl;
    }
 }
 