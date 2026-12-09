 #ifndef string_H
 #define string_H

#include<iostream>
using namespace std;
class String{
    char* str{};
    int length{};
    static char* copy(const char*);
    static int len(const char*);
    public:
    String();
    String(const char*);
    String(const String& );
    const char* getstring()const;
    ~String();
     char& operator[]( int ) ;
    String& operator=(const String& );
    
    

    String& operator+=(const String& );
    String& operator+(const String& );
    bool operator<(const String& )const;
    bool operator>(const String& )const;
    bool operator==(const String& )const;
   



 
};
 ostream& operator<<(ostream& , const String&);
 istream& operator>>(istream& , String& );
 
String::String(){
    str = nullptr;
    length = 0;
}
String::String(const char* s){
    str = copy(s);
    length = len(s); 
}
String::String(const String& rhs){
    str = copy(rhs.str);
    length = rhs.length;

}
char* String::copy(const char* s){
      int newlen = len(s);
    char* temp = new char[newlen+1];
    for(int i{};i <= newlen ;++i){
        temp[i]=s[i];
    }
    return temp;
}
 int String::len(const char*s){
    int i=0;
    while(s[i]!='\0'){
        ++i;
    }
    return i;

 }
  char& String::operator[]( int i){
    return str[i];

 }
 String& String::operator=(const String& rhs){
    if(this != &rhs){
        delete[] str;
   str = copy(rhs.str);
    
    length = len(rhs.str);
    
    }
    return *this;

    
 }
 String& String::operator+=(const String& other){
     int newlen = length+len(other.str);
    char* temp = new char[ newlen+1];
    for(int i{};i<=newlen;i++){
        if(i<length){
            temp[i]=str[i];
        }
        else{
            temp[i]=other.str[i-length];
        }
    }
    delete[] str;
    str = temp;
    length = newlen;
    return *this;
 }
 String& String::operator+(const String& other){
     int newlen = length+len(other.str);
    char* temp = new char[ newlen+1];
    for(int i{};i<=newlen;i++){
        if(i<length){
            temp[i]=str[i];
        }
        else{
            temp[i]=other.str[i-length];
        }
    }
    delete[] str;
    str = temp;
    length = newlen;
    return *this;
 }
 
 const char* String::getstring()const{
    return str;

 }
 String::~String(){
    delete[] str;
    str = nullptr;
 }
 bool String::operator<(const String& rhs)const{
    int i{};
    for(; i<length && i<rhs.length; ++i){
        if(str[i]<rhs.str[i]){
            return true;
        }
        else if(str[i]>rhs.str[i]){
            return false;
        }
    }
    if(str[i]=='\0'&&rhs.str[i]!='\0'){
        return true;
    }
    else{
    return false;
    }
 }
 bool String::operator==(const String& rhs)const{
    int i{};
    for(; i<length && i<rhs.length; ++i){
        if(str[i]!=rhs.str[i]){
            return false;
        }
    }
    if(str[i]=='\0'&&rhs.str[i]=='\0'){
        return true;
    }
    else{
        return false;
    }
 }
 bool String::operator>(const String& rhs)const{
    int i{};
    for(; i<length && i<rhs.length; ++i){
        if(str[i]>rhs.str[i]){
            return true;
        }
        else if(str[i]<rhs.str[i]){
            return false;
        }
    }
    if(str[i]!='\0'&&rhs.str[i]=='\0'){
        return true;
    }
    else{
    return false;
    } 
 }
 ostream& operator<<(ostream& out, const String& s){
    
    // for(int i{};i<=s.getlength() ;++i){
    //     out << s[i];
    // }
    out << s.getstring();
    return out;
 }
 istream& operator>>(istream& in, String& s){
    char buffer[1024];
    in >> buffer;
    String temp(buffer);
     s = temp;
     return in;
 }  
 #endif