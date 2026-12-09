#ifndef fraction_H
#define fraction_H
#include<iostream>
using namespace std;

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