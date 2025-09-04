// #include<iostream>
//  using namespace std;
// int main(){
//      int n;
//      cout<<"Enter the number: ";
//      cin>>n;
//     int r=0;
//     while(n!=0){  
//         int id =n%10;
//         r*=10;
//         r+=id;
//         n/=10;
          
         
//     }
//     cout<<r;
// }   
    
    //factorial number

    #include<iostream>
 using namespace std;
int main(){
     int n;
     cout<<"Enter the number: ";
     cin>>n;
     int sum=0;
     for(int i=1;i<=n;i++ ){
        sum += i;
     }
     cout<<sum;
}