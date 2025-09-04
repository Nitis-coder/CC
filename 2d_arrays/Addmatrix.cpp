#include <iostream>
 using namespace std;
 int main (){
    int arr1[2][2]={ {13,34},{14,35}};
    int arr2[2][2]={ {13,34},{14,35}};
    int sum[2][2];
    for (int i = 0; i < 2; i++) { 
        for (int j = 0; j < 2; j++){
            sum[i][j] = arr1[i][j] + arr2[i][j];
          } 
    }
          for (int i = 0; i < 2; i++) { 
        for (int j = 0; j < 2; j++){ 
             cout<<sum[i][j]<<" ";
          }
          cout<<endl; 
   }

 }