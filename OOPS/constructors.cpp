#include<iostream>
using namespace std;
class car {
public:
 string name;
 int price;
 float mileage;
    
     //constructors
    car(string c, int p, float m){
        name = c;
        price = p;
        mileage = m;
    }
};
     
void print (car c){
   cout<< "Name "<<c.name<<" "<<"price "<<c.price<<"  "<<"mileage "<<c.mileage<<"  "<<endl;
    // cout<<c.name <<" " <<c.prince<<"  " <<c.mileage<<endl;
}
 int main (){
    car c1("honda",180000,10.5);
    // c1.name = "honda";
    // c1.price = 8000000;
    // c1.mileage = 10.5;

    //  car c2;
    // c2.name = "varna";
    // c2.price = 18000000;
    // c2.mileage = 12.5;
 
     print (c1);
    //  print (c2);
 }