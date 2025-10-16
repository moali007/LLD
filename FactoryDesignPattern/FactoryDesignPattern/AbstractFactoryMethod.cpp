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


class GarlicBread{
  public:
  virtual void prepare()=0;
  virtual ~GarlicBread(){}
};

class basicGarlicBread:public GarlicBread{
  public:
  void prepare(){
    cout<<"Preparing Basic Garlic Bread"<<endl;
  }
};

class chesseGarlicBread:public GarlicBread{
  public:
  void prepare(){
    cout<<"Preparing Cheese Garlic Bread"<<endl;
  }
};


class basicWheatGarlicBread:public GarlicBread{
  public:
  void prepare(){
    cout<<"Preparing Basic Wheat Garlic Bread"<<endl;
  }
};

class chesseWheatGarlicBread:public GarlicBread{
  public:
  void prepare(){
    cout<<"Preparing Cheese Wheat Garlic Bread"<<endl;
  }
};



class MealFactory{
  public:
  virtual Burger* createBurger(string type) = 0;
  virtual GarlicBread* createGarlicBread(string type) = 0;
};

class Singh : public MealFactory{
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

  GarlicBread* createGarlicBread(string type) override{
    if(type == "basic"){
      return new basicGarlicBread();
    }else if(type == "chesse"){
      return new chesseGarlicBread();
    }else{
      cout<<"Invalid Type"<<endl;
      return nullptr;
    }
  }
};

class King : public MealFactory{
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

  GarlicBread* createGarlicBread(string type) override{
    if(type == "basic"){
      return new basicWheatGarlicBread();
    }else if(type == "chesse"){
      return new chesseWheatGarlicBread();
    }else{
      cout<<"Invalid Type"<<endl;
      return nullptr;
    }
  }
};


int main(){
  string burgerType = "basic";
  string garlicBreadType = "chesse";

  MealFactory *factory = new King();
  Burger *burger = factory->createBurger(burgerType);
  GarlicBread *garlicBread = factory->createGarlicBread(garlicBreadType);

  burger->prepare();
  garlicBread->prepare();

  return 0;
}
