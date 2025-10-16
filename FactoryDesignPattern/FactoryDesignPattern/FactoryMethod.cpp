#include <bits/stdc++.h>
using namespace std;

class Burger{
  public:
  virtual void prepare()=0;
  virtual ~Burger(){}
};

class basicBurger:public Burger{
  public:
  void prepare(){
      cout<<"Preparing Basic Burger"<<endl;
  }
};

class standardBurger:public Burger{
  public:
  void prepare(){
      cout<<"Preparing Satndard Burger"<<endl;
  }
};

class premiumBurger:public Burger{
  public:
  void prepare(){
      cout<<"Preparing premium Burger"<<endl;
  }
};


class basicWheatBurger:public Burger{
  public:
  void prepare(){
      cout<<"Preparing Basic Wheat Burger"<<endl;
  }
};

class standardWheatBurger:public Burger{
  public:
  void prepare(){
      cout<<"Preparing Standard Wheat Burger"<<endl;
  }
};

class premiumWheatBurger:public Burger{
  public:
  void prepare(){
      cout<<"Preparing premium Wheat Burger"<<endl;
  }
};



class BurgerFactory{
  public:
  virtual Burger* createBurger(string type) = 0;
};

class SinghBurger : public BurgerFactory{
  public:
  Burger* createBurger(string type) override{
    if(type == "basic"){
      return new basicBurger();
    }else if(type == "standard"){
      return new standardBurger();
    }else if(type == "premium"){
      return new premiumBurger();
    }else{
      cout<<"Invalid Type"<<endl;
      return nullptr;
    }
  }
};

class KingBurger : public BurgerFactory{
  public:
  Burger* createBurger(string type) override{
    if(type == "basic"){
      return new basicWheatBurger();
    }else if(type == "standard"){
      return new standardWheatBurger();
    }else if(type == "premium"){
      return new premiumWheatBurger();
    }else{
      cout<<"Invalid Type"<<endl;
      return nullptr;
    }
  }
};

int main(){
  BurgerFactory *factory = new KingBurger();

  Burger* burger = factory->createBurger("premium");
  burger->prepare();

  return 0;
}
