#include<iostream>
#include"mid.h"
using namespace std;
int main(){
    name name1{"Object", 'O' , " Pr0gramming"};
    name name2{name1};
    name2.print();
    cout << endl;
    name name3{"Certified" , 'P' , "Programmer"};
    name3.print();
    cout<<endl;
    name3 = name2;
    name3.print();
    cout<<endl;
    return 0;
}