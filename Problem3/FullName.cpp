#include <iostream>
#include "FullName.h"
#include "Tilted.h"
using namespace std;
int FullName::length(const char* str)
{
    int len{};
    while (str[len] != '\0')
    {
        len++;
    }
    return len;
}
void FullName::Copy_fun(char*& dest, const char* src)
{
    int len = length(src);
    dest = new char[len + 1];
    int i{};
    for (; i < len; i++)
    {
        dest[i] = src[i];
    }
    dest[i] = '\0';
}
FullName::FullName(const char* t, const char* first,
                   char middle, const char* last, const char* h)
    : TitledName(t, first, middle, last)
{
    Copy_fun(honours, h);
}
FullName::FullName(const FullName& other)
    : TitledName(other)
{
    Copy_fun(honours, other.honours);
}
void FullName::setHonours(const char* a)
{
    int len = length(a);
    char* temp = new char[len + 1];
    int i{};
    for (; i < len; i++)
    {
        temp[i] = a[i];
    }
    temp[i] = '\0';
    delete[] honours;
    honours = temp;
}
void FullName::print() const
{
    TitledName::print();
    cout << honours << endl;
}
FullName::~FullName()
{
    delete[] honours;
}
