#ifndef titlename_h
#define titlename_h
#include<iostream>
#include"mid.h"
using namespace std;

class titlename : public name {
    char* title{};
    static int  len(const char*);
    static char* copy(const char*);
    public:
    titlename(const char* ,const char* , char , const char*);
    titlename(const titlename&);
    void print()const;
    void settitle(const char*);
    ~titlename();
   
};
#endif