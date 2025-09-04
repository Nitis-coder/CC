#include<iostream>
using namespace std;
int main(){
    int arr[5]={4,5,256,1,3};
    int n=sizeof (arr)/4;
    int mx=arr[0];
    for(int i=1;i<n;i++){
    //      if (arr[i]>mx)mx =arr[i];
    mx = max(mx,arr[i]);
    }
    cout<<mx;
}