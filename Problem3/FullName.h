#ifndef FULLNAME_H
#define FULLNAME_H
#include <iostream>
#include "Titled.h"
using namespace std;
class FullName:public TitledName
{  private:
    TitledName tname;
    char *honours;
    int length(const char* str);
    void dynamicCopy(char*& dest, const char* src);
public:
    FullName(const char*t,const char* first, char middle, const char* last, const char *h);
    FullName(const FullName& other);
    ~FullName();
    void setHonours(const char*a);
    void print();
};

#endif
