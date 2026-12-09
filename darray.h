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

#endif