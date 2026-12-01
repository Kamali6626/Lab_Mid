#ifndef TITLEDNAME_H
#define TITLEDNAME_H
#include <iostream>
using namespace std;
class TitledName
{  private:
    char* firstName;
    char middleInitial;
    char* lastName;
    char *title;
    int length(const char* str);
    void dynamicCopy(char*& dest, const char* src);
public:
    TitledName(const char*t,const char* first, char middle, const char* last);
    TitledName(const TitledName& other);
    ~TitledName();
    void setTitle(const char*a);
    void print();
};

#endif
