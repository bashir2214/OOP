#include <iostream>
#include"titlename.h"
#include"mid.h"
using namespace std;
int main(){
    titlename name1{"Mr","Certified",'P',"Programmer"};
    titlename name2{name1};
    name2.settitle("Mrs");
    name1.print();
    cout<<endl;
    name2.print();
    cout<<endl;
    return 0;
}