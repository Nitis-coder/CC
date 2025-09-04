#include<iostream>
using namespace std;
int main (){
    int a[] = {1,2,3,4,5};
    int n =sizeof (a)/5;
   int b[n];
    for (int i = 0; i <n; i++) {
        if (i % 2 == 0) {
            // Even index: Increment by 10
            b[i] += 10;
        } else {
            // Odd index: Multiply by 2
            b[i] *= 2;
        }
    }
    cout<<b[n]<<"  ";
}