#ifndef NAME_H
#define NAME_H
#include<iostream>
using namespace std;
class Name
{
    private:
    char *firstname{};
    char middlename{};
    char *lastname{};
    int length(const char* );
    void copy_fun(char*&,const char *);
    public:
    Name(const char*,char, const char*);
     Name(const Name& );
    Name& operator=(const Name& );
    void print()const;
    ~Name();
    
};
#endif
