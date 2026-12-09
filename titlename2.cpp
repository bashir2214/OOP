#include <iostream>
#include"titlename2.h"
#include"mid.h"
#include"titlename.h"
using namespace std;
int titlename2::len(const char* s){
    int i{};
    while(s[i]!='\0'){
        i++;
    }
    return i;
}
 char* titlename2::copy(const char* s){
    int length = len(s);
    char* temp = new char[length];
    for(int i{};i<=length;i++){
        temp[i]=s[i];
    }
    return temp;
 }
 titlename2::titlename2(const char* title ,const char* f , char m, const char* l , const char*h):titlename(title,f,m,l) , honour(copy(h)){
}
void titlename2::print()const{
    titlename::print();
    cout<<honour<<endl;
   
}
 void titlename2::sethonour(const char* s){
    honour = copy(s);
 }
titlename2::titlename2(const titlename2& obj):titlename(obj) ,  honour( copy(obj.honour)){
}
titlename2::~titlename2(){
    delete[] honour;
}