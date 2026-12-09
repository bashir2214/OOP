#include<iostream>
#include"mid.h"
#include"titlename.h"
#include"titlename2.h"
using namespace std;
int main(){
    name* nameArray[3];
    nameArray[0] = new name{"Certified",'F',"Programmer"};
    nameArray[1] = new titlename{"Mr","Certified",'F',"Programmer"};
    nameArray[2] = new titlename2{"Mr","Certified",'F',"Programer","Failed"};
     for(int i{};i<3;++i){
        nameArray[i]->print();
        cout << endl;
     }
     

//Issues:
//1. Major issue is this problem is that the objects are created dynamically and we did not delete these. So it can leak the memory 
//so we should delete all these objects to avoid memory leak or dagling pointer.
//solution:
for(int i{}; i<3;i++){
    delete [] nameArray[i];
}
return 0;
}

