#include<iostream>
using namespace std;
class Student {
public:
   string name;
   int rollno;
   float gpa;

};
int main (){
    Student s1;
    s1.name ="nitish thakur";
    // s1.rolno =45
    s1.gpa =8.3;
    cout<<"Enter the rollno";
    cin>>s1.rollno;

    Student s2;
    s2.name ="kumar";
    s2.rollno =35;
    s2.gpa =7.3;

    cout<< "Name "<<s1.name<<" "<<"rollno "<<s1.rollno<<"  "<<"gpa "<<s1.gpa<<"  "<<endl;


}
