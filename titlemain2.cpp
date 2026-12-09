#include <iostream>
#include"titlename2.h"
#include"mid.h"
#include"titlename.h"
using namespace std;
int main(){
    titlename2 name1{"Mr","Certigied",'F',"Programmer","Khaga"};
    titlename2 name2{name1};
    name2.sethonour("Chaudary");
    name1.print();
    cout<<endl;
    name2.print();
    cout<<endl;
    return 0;

}