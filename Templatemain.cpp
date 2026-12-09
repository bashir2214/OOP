#include <iostream>
#include "TemplateDArray.h"
using namespace std;

int main(){
    darray<Fraction> frac1;
    darray<int> darr1;
    darray<float> darr3 , darr4;
    darray<double> darr5 , darr6;
    darray<String> str1;
    for (int j{}; j < 15; ++j){
       Fraction temp(j+1,j+2);
    	frac1.push_back(temp);
        darr1.push_back(j*2);
         darr3.push_back(j+2.1);
          darr5.push_back(j+2.44);
        str1.push_back("bashir");
	cout << darr1.getsize() << '\t' << darr1.getcapacity() << endl;
    }
    cout << darr1 << endl;
    cout << darr3 << endl;
    cout << darr5 << endl;
    cout << frac1 << endl;
    cout << str1 << endl;
    darr4 = darr3;
    darr6 = darr5;
    const darray<Fraction> frac2{frac1};
    const darray<int> darr2{darr1};
     darray<String> str2;
    cout << endl;
    for (int j{}; j < 15; ++j){
        str2.push_back("Ahmad");
    	cout << str2[j] << " ";
    }
    cout << endl;
    cout << darr2 << endl;
    cout << darr4 << endl;
    cout << darr6 << endl;
    
    if (darr1 == darr2)
	cout << "darr1 & darr2 are equal " << endl;
}

