#include "Name.h"
int Name::length(const char* str)
{
    int len = 0;
    while (str[len] != '\0') len++;
    return len;
}
void Name::dynamicCopy(char*& dest, const char* src)
{
    int len = length(src);
    dest = new char[len + 1];
    for (int i = 0; i <= len; i++) dest[i] = src[i];
}
Name::Name(const char* first, char middle, const char* last)
{
    dynamicCopy(firstName, first);
    middleInitial = middle;
    dynamicCopy(lastName, last);
}
Name::Name(const Name& other)
{
    dynamicCopy(firstName, other.firstName);
    middleInitial = other.middleInitial;
    dynamicCopy(lastName, other.lastName);
}
Name& Name::operator=(const Name& other)
{
    if(this != &other)
    {
        char* first;
        char* last;

        dynamicCopy(first, other.firstName);
        dynamicCopy(last, other.lastName);
        delete[] firstName;
        delete[] lastName;
        firstName = first;
        lastName = last;
        middleInitial = other.middleInitial;
    }
    return *this;
}
void Name::print(){
    cout<<firstName<<" "<<middleInitial<<" "<<lastName;
 }
Name::~Name()
{
    delete[] firstName;
    delete[] lastName;
}




