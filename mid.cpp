#include<iostream>
#include"mid.h"
using namespace std;
int name::len(const char* s){
    int i{};
    while(s[i]!='\0'){
        i++;
    }
    return i;
}
 char* name::copy(const char* s){
    int length = len(s);
    char* temp = new char[length];
    for(int i{};i<=length;i++){
        temp[i]=s[i];
    }
    return temp;
 }
 name::name(){
 }
name:: name(const char* f , char m, const char* l){
    first = copy(f);
    middle = m;
    last = copy(l);
}
void name::print()const{
    cout<<first<<" "<<middle<< " "<<last<<" ";
}
name::name(const name& obj){
    first = copy(obj.first);
    middle = obj.middle;
    last  = copy(obj.last);
}
name& name::operator=(const name& rhs){
    if(&rhs!=this){
        delete[] first;
        delete[] last;
        first = copy(rhs.first);
        middle = rhs.middle;
        last  = copy(rhs.last);
    }
    return *this;
}

 name::~name(){
    delete[] first;
    delete[] last;
   
 }
 

