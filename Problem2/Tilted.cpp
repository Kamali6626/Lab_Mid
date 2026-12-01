#include "Titled.h"
int TitledName::length(const char* str)
{
    int len = 0;
    while(str[len] != '\0') len++;
    return len;
}
void TitledName::dynamicCopy(char*& dest, const char* src)
{
    int len = length(src);
    dest = new char[len + 1];
    for (int i = 0; i <= len; i++) 
    dest[i] = src[i];
}

TitledName::TitledName( const char*t,const char* first, char middle, const char* last)
{    
    dynamicCopy(title,t);
    dynamicCopy(firstName, first);
    middleInitial = middle;
    dynamicCopy(lastName, last);
}
TitledName::TitledName(const TitledName& other)
{
    dynamicCopy(title, other.title);
    dynamicCopy(firstName, other.firstName);
    middleInitial = other.middleInitial;
    dynamicCopy(lastName, other.lastName);
}
void TitledName::setTitle( const char*t){
    dynamicCopy(title,t);
}
void TitledName::print(){
    cout<<title<<" "<<firstName<<" "<<middleInitial<<" "<<lastName;
 }
TitledName::~TitledName()
{
    delete[] firstName;
    delete[] lastName;
    delete[] title;
}




