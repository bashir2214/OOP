#include <iostream>
#include"titlename.h"
#include"mid.h"
using namespace std;
int titlename::len(const char* s){
    int i{};
    while(s[i]!='\0'){
        i++;
    }
    return i;
}
 char* titlename::copy(const char* s){
    int length = len(s);
    char* temp = new char[length];
    for(int i{};i<=length;i++){
        temp[i]=s[i];
    }
    return temp;
 }
 titlename::titlename(const char* title ,const char* f , char m, const char* l):name(f,m,l) , title(copy(title)){
}
void titlename::print()const{
     cout<<title<<" ";
    name::print();
}
 void titlename::settitle(const char* s){
    title = copy(s);
 }
titlename::titlename(const titlename& obj): name(obj) ,  title ( copy(obj.title)){
}
titlename::~titlename(){
    delete[] title;
}