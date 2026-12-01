#include <iostream>
#include "Titled.h"
using namespace std;
int TitleName::length(const char* str) const
{
    int len{};
    while (str[len] != '\0')
    {
        len++;
    }
    return len;
}
void TitleName::copy(char* dest, const char* src) const
{
    int i{};
    while (src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}
TitleName::TitleName(const char* t, const char* first,
                     char middle, const char* last)
    : Name(first, middle, last)
{
    int len = length(t);
    title = new char[len + 1];
    copy_fun(title, t);
}
TitleName::TitleName(const TitleName& obj)
    : Name(obj)
{
    int len = length(obj.title);
    title = new char[len + 1];
    copy_fun(title, obj.title);
}
void TitleName::setTitle(const char* str)
{
    int len = length(str);
    char* temp = new char[len + 1];
    copy_fun(temp, str);
    delete[] title;
    title = temp;
}
void TitleName::print() const
{
    cout << title << ' ';
    Name::print();
}
TitleName::~TitleName()
{
    delete[] title;
}
