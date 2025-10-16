// #include<iostream>
// #include <mutex>
// using namespace std;

// class Singleton{
//   private:
//     static Singleton* instance;
//     static mutex mtx;

//     Singleton(){
//       cout<<"Constructor called. New object created"<<endl;
//     }

//   public:
//     static Singleton* getInstance(){
//       if(instance == nullptr){
//         lock_guard<mutex> lock(mtx); // Lock the mutex for thread safety
//         if(instance == nullptr){ // Double-check
//           instance = new Singleton();
//         }
//       }
//       return instance;
//     }
// };

// // Initialize static members
// Singleton* Singleton::instance = nullptr;
// mutex Singleton::mtx;

// int main(){
//   Singleton* s1 = Singleton::getInstance();
//   Singleton* s2 = Singleton::getInstance();

//   if(s1 == s2){
//     cout<<"Same instance"<<endl;
//   }else{
//     cout<<"Different instance"<<endl;
//   }

//   return 0;
// }