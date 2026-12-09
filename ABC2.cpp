#include<iostream>
#include"ABC2.h"
using namespace std;
A::A(const char* a){
    int i{};
    while(a[i]!=0){
        i++;
    }
    cptr = new char[i];
    for(int j{}; j<=i ; j++){
        cptr[j]= a[j];
    }
}
    void A::print(){
        cout<<cptr<<endl;
    }
    A::~A(){
        delete[] cptr;
    }
    B::B(const char* b){
    int i{};
    while(b[i]!=0){
        i++;
    }
    cptr = new char[i];
    for(int j{}; j<=i ; j++){
        cptr[j]= b[j];
    }
}
    void B::print(){
        cout<<cptr<<endl;
    }
    B::~B(){
        delete[] cptr;
    }
    C::C(const char* a , const char* b , const char* c):A(a) , B(b) {
    int i{};
    while(c[i]!=0){
        i++;
    }
    cptr = new char[i];
    for(int j{}; j<=i ; j++){
        cptr[j]= c[j];
    }
}
    void C::print(){
        A::print();
        B::print();
        cout<<cptr<<endl;
    }
    C::~C(){
        delete[] cptr;
    }
