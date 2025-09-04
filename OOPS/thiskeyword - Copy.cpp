 #include <iostream>
  using namespace std; 
  class cricketer  {
    public:
    string name;
    int runs;

    cricketer (string name,int runs){
        this-> name = name;
         this->runs  = runs;
    }
  };
  void print (cricketer c){
    cout<<"name" <<" "<<c.name<<endl<<"Runs"<<" "<<c.runs<<endl;
  }
  int main(){
    cricketer c1("ms dhoni",24000);
    print (c1);
  }