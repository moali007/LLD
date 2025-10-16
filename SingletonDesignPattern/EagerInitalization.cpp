#include<bits/stdc++.h>
using namespace std;

class Singleton{
  private:
    static Singleton* instance;

    Singleton(){
      cout<<"Constructor called. New object created"<<endl;
    }

  public:
    static Singleton* getInstance(){
      if(instance == nullptr){
        instance = new Singleton();
      }
      return instance;
    }
};

Singleton* Singleton::instance = new Singleton(); // Eager initialization

int main(){
  Singleton* s1 = Singleton::getInstance();
  Singleton* s2 = Singleton::getInstance();

  if(s1 == s2){
    cout<<"Same instance"<<endl;
  }else{
    cout<<"Different instance"<<endl;
  }

  return 0;
}