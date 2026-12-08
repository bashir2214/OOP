#ifndef ABC2_h
#define ABC2_h
#include<iostream>
using namespace std;
class A {
   char *cptr;
   protected:
     void print ();
public:
    A(const char*);
    ~A();
};
class B {
   char* cptr;
   protected:
     void print ();
public:
     B(const char*);
     ~B();
};
class C: public A, public B {
   char* cptr;
   public:
      C(const char* , const char* , const char* );
      ~C();
     void print (); 
 
};
#endif