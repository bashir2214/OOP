#ifndef titlename2_h
#define titlename2_h
#include<iostream>
#include"mid.h"
#include"titlename.h"
using namespace std;

class titlename2 : public titlename {
    char* honour{};
    static int  len(const char*);
    static char* copy(const char*);
    public:
    titlename2(const char* ,const char* , char , const char* ,const char*);
    titlename2(const titlename2&);
    void print()const;
    void sethonour(const char*);
    ~titlename2();
};
#endif