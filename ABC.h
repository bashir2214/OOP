#ifndef ABC_h
#define ABC_h
#include<iostream>
using namespace std;
class A {
   int ANum{};
   protected:
     void print() {
           cout << "ANum  =  "
               << ANum << endl;
     }
public:
      A(int a){
        ANum = a;
      }
};
class B {
   char BChar{};
   protected:
     void print() {
           cout << "BChar  =  "
               << BChar << endl;
     }
public:
     B(char b){
       BChar = b;
     }
    };
    class C: public A, public B {
   double CDouble{};
   public:
     C(int a , char b , double c):A(a) , B(b) , CDouble(c){

     }
     void print() {
       B::print();
       cout<<"CDouble = " << CDouble <<endl;
       A::print();
     } 
};

#endif