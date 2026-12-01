#ifndef title_h
#define title_h
#include"Name.h"
#include<iostream>
using namespace std;
class TitleName: public Name
{
 char *title{};
int length(const char* str) const;
void copy_fun(char* dest, const char* src) const;
 public:
TitleName(const char*,const char*,char,const char*);
TitleName(const TitleName &);
void setTitle(const char*);
void print() const;
~TitleName();
};
#endif
