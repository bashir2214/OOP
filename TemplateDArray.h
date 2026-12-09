#ifndef Darray_H
#define Darray_H
#include <iostream>
using namespace std;
template <typename T>
class darray{
    T* iptr{};
    int size{};
    int capacity{};
    public:
    darray();
    darray(const darray<T>&);
    void push_back(T);
    darray& operator=(const darray<T>&);
    bool operator==(const darray<T>&)const;
    int getsize()const;
    int getcapacity()const;
     T& operator[](int);
    const T& operator[](int)const;
    ~darray();
};
template <typename T>
ostream& operator <<(ostream& ,  const darray<T>&);
template <typename T>
darray<T>::darray(){
   iptr = new T[1];
   size = 0;
   capacity = 1;

}
template <typename T>
darray<T>::darray(const darray<T>& rhs){
     iptr = new T[rhs.size];
     for(int i{};i<rhs.size;++i){
        iptr[i] = rhs.iptr[i];
     }
     size = rhs.size;
     capacity = rhs.capacity;
}
template <typename T>
void darray<T>:: push_back(T val){
   if(capacity>size){
    iptr[size] = val;
    size++;
   }
   
   else {
    
     capacity = capacity*2;
    T *temp = new T[capacity];
    for(int j{};j<size;j++){
        temp[j]=iptr[j];
    }
    temp[size] = val;
    size++;
   delete[] iptr;
   iptr = temp;
   }
    
}
template <typename T>
darray<T>& darray<T>::operator=(const darray<T>& rhs){
    if(&rhs!=this){
    delete[] iptr;
    iptr = new T[rhs.size];
    for(int i{};i<rhs.size;i++){
        iptr[i] = rhs.iptr[i];
        
    }
    size = rhs.size;
    capacity = rhs.capacity;
    }
    return *this;
}
template <typename T>
bool darray<T>::operator==(const darray<T>& rhs)const{
  if(size!=rhs.size&&capacity!=rhs.capacity){
    return false;
  }
  for(int i{};i<size;i++){
    if(iptr[i]!=rhs.iptr[i]){
        return false;
    }
  }
  return true;
}
template <typename T>
darray<T>::~darray(){
  delete[] iptr;
  iptr = nullptr;
}
template <typename T>
int darray<T>::getsize()const{
    return size;
}
template <typename T>
int darray<T>::getcapacity()const{
    return capacity;
}
template <typename T>
T& darray<T>:: operator[](int i){
   return iptr[i];
}
template <typename T>
const T& darray<T>:: operator[](int i)const{
   return iptr[i];
}
template <typename T>
ostream& operator <<(ostream& os , const darray<T>& obj){
    for(int i{};i<obj.getsize();i++){
    os << obj[i]<<" ";
    }
    return os;
}



// String class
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
 

 // Fraction class
 class Fraction{
    private: 
    int numenator{};     
    int denominator{1};  
    public:
    Fraction();
    Fraction(int ,int);
    int getNumerator() const;
    int getDenominator() const;
    void setNumerator(int);           
    void setDenominator(int);        
    Fraction add(const Fraction& ) const;       
    Fraction minus(const Fraction&) const;        
    Fraction multiply(const Fraction&) const;     
    Fraction divide(const Fraction&) const;
   bool operator ==(const Fraction&) const;      
};
Fraction::Fraction():numenator(0),denominator(1)
{
}
Fraction::Fraction(int n, int d)
{
     numenator=n, denominator=(d== 0?1:d);
}
int Fraction::getNumerator() const {
    return numenator;
}
int Fraction::getDenominator() const {
    return denominator;
}
void Fraction::setNumerator(int n) {
    numenator=n;
}
void Fraction::setDenominator(int d) {
    if (d!=0) {
        denominator= d;
    }
}
Fraction Fraction::add(const Fraction& f) const {
    return Fraction(
        numenator *f.denominator +f.numenator* denominator,
        denominator* f.denominator
    );
}
Fraction Fraction::minus(const Fraction& f) const {
    return Fraction(
        numenator *f.denominator- f.numenator* denominator,
        denominator *f.denominator
    );
}
Fraction Fraction::multiply(const Fraction& f) const {
    return Fraction(
        numenator* f.numenator,
        denominator *f.denominator
    );
}
Fraction Fraction::divide(const Fraction& f) const {
    if (f.numenator == 0) {
        cout << "Error: Cannot divide by zero fraction." << endl;
        return Fraction();
    }
    return Fraction(
        numenator * f.denominator,
        denominator * f.numenator
    );
}
bool Fraction::operator ==(const Fraction& obj) const{
    return (numenator==obj.numenator&&denominator==obj.denominator);
}
ostream& operator <<(ostream& out , const Fraction& obj){
    out << obj.getNumerator() <<"/" << obj.getDenominator();
    return out;
}


#endif