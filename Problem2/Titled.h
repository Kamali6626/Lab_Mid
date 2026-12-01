#ifndef title_h
#define title_h
#include"Name.h"
#include<iostream>
using namespace std;
class TitleName: public Name
{
 char *title{};
 public:
TitleName(const char*,const char*,char,const char*);
TitleName(const TitleName &);
void setTitle(const char*);
void print() const;
~TitleName();
};
#endif
