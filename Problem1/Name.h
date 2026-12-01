#ifndef NAME_H
#define NAME_H
#include <iostream>
using namespace std;
class Name
{
    char* firstName;
    char middleInitial;
    char* lastName;
    int length(const char* str);
    void dynamicCopy(char*& dest, const char* src);
public:

    Name(const char* first, char middle, const char* last);
    Name(const Name& other);
    Name& operator=(const Name& other);
    ~Name();
    void print();
};

#endif
