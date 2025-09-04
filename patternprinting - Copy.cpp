// #include<iostream>
// using namespace std;
// int main (){
              // retangle banana hai for loop se........
//      int m;
//      cout<<"Enter the rows : ";
//      cin>>m;
 //      int n;
//      cout<<"Enter the column : ";
//      cin>>n;
//      for(int i=1;i<=n;i++){
//         for(int j=1;j<=m;j++){
//             cout<<"* ";
//         }
//         cout<<endl;
//      }
// }  



    // Qn:- print the star of triangle .... 
    // as   *
    //      * * 
    //      * * *
    //      * * * *
//   #include<iostream>
// using namespace std;
// int main (){
     
//      int n;
//      cout<<"Enter the number  : ";
//      cin>>n;
//      for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//      }
// }               
    
    // Qn:- print the star of triangle .... 
    // as   1
    //      A B
    //      1 2 3 
    //      A B C D 
    //      1 2 3 4 5 
//     #include<iostream>
// using namespace std;

// int main (){
     
//      int n;
//      cout<<"Enter the number  : ";
//      cin>>n;
//      for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             if (i%2==0)
//             cout<<(char)(j+64)<<" ";
//             else 
//             cout<<j<<" ";
            
//         }
//         cout<<endl;
//      }
// }               

// Qn:- print the pattern ?  
//    * * * *
//    * * *  
//    * *
//    * 
    // #include<iostream>
    // using namespace std;
    // int main (){
    //   int n ;
    //   cout<<"Ente the number ";
    //   cin>>n;
    //   for(int i=1;i<=n;i++){
    //     for (int j=1;j<=n+1-i;j++){
    //     cout <<"*";
    //     }
    //     cout <<endl;
    //   }
       
    // } 

   
       // Qn:- print the pattern ?  
      //  1 
      //  1 3
      //  1 3 5  
      //  1 3 5 7
    // #include<iostream>
    // using namespace std;
    // int main (){
    //   int n ;
    //   cout<<"Ente the number ";
    //   cin>>n;
    //   for(int i=1;i<=n;i++){
    //     for (int j=1;j<=i;j++){ 
          
    //     cout << 2*j-1<<" ";
    //     }
    //     cout <<endl;
    //   }
       
    // } 
    
    //    // Qn:- print the given pattern 
    //   //   1
    //   //   2 3
    //   //   4 5 6
    //   //   7 8 9 10 
    // #include<iostream>
    // using namespace std;
    // int main (){
    //   int n ;
    //   cout<<"Ente the number ";
    //   cin>>n;
    //   int a=1;
    //   for(int i=1;i<=n;i++){
    //     for (int j=1;j<=i;j++){ 
    //     cout <<a<<" ";
    //     a++;
    //     }
    //     cout <<endl;
    //   }
    // }   
       
          // Qn:- print the given pattern 
      //   1
      //   0 1
      //   1 0 1
     //    0 1 0 1
    // #include<iostream>
    // using namespace std;
    // int main (){
    //   int n ;
    //   cout<<"Ente the number ";
    //   cin>>n;
    //   for(int i=1;i<=n;i++){
    //     for (int j=1;j<=i;j++){ 
    //       if ((i+j)%2==0)
    //         cout <<1<<" ";
    //     else 
    //         cout<<0<<" ";
    //     }
    //     cout <<endl;
    //   }
       
    // }   

        // Qn:- print the given pattern 
      //     *
      //     *
      // * * * * *
     //      *
     //      *
    //      #include<iostream>
    // using namespace std;
    // int main (){
    //   int n ;
    //   cout<<"Ente the number ";
    //   cin>>n;
    //   int mid = n/2 + 1;
    //   for(int i=1;i<=n;i++){
    //     for (int j=1;j<=n;j++){ 
    //       if (i==mid || j==mid)
    //         cout <<"* ";
    //     else 
    //         cout<<"  ";
    //     }
    //     cout <<endl;
    //   }
    // }    

        // Qn:- print the given pattern?
    //          *
    //        * *
    //      * * *
    //    * * * * 
    //  * * * * *
      #include<iostream>
    using namespace std;
    int main (){
      int n ;
      cout<<"Ente the number ";
      cin>>n;
      for(int i=1;i<=n;i++){
        for (int j=1;j<=n-i+1;j++){ 
            cout <<"  ";
        } 
        
        for (int j=1;j<=i;j++){ 
            cout <<"* ";
        }
        cout <<endl;
      }
    }   