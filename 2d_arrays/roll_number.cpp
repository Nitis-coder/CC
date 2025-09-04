 #include <iostream>
 using namespace std;
 int main (){
    int arr[4][2] ={ {13,34},{14,35},{15,36},{16,37} };
    for (int i = 0; i < 4; i++) { 
        for (int j = 0; j < 2; j++)
         {
             cout <<arr[i][j] << " ";
          } 
         cout << endl;
          }

 }