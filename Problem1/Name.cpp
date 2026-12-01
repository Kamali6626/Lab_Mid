#include"Name.h"
int Name::length(const char* str){
    int len{};
    while(str[len]!=0){
        len++;
    }
    return len;
}
void Name::copy(char*& dest, const char* src){
    int len=length(src);
    dest=new char[len+1];
    int i{}; 
    for(;i<len; i++){
        dest[i]=src[i];
    }
    dest[i]='\0';
}
Name::Name(const char* first, char middle, const char* last){
    copy_fun(firstname, first);
    middlename = middle;
    copy_fun(lastname, last);
}
Name::Name(const Name& other)
{
    copy_fun(firstname, other.firstname);
    middlename = other.middlename;
    copy_fun(lastname, other.lastname);
}
Name& Name::operator=(const Name& obj){
    if(this!=&obj){
        char* first{};
        char *last{};
        copy_fun(first,obj.firstname);
        copy_fun(last,obj.lastname);
        delete[]firstname;
        delete[]lastname;
        firstname=first;
        lastname=last;
        middlename=obj.middlename;
    }
    return *this;
}
void Name:: print()const{
cout<<firstname<<' '<<middlename<<' '<<lastname<<' ';
}
Name::~Name(){
    delete[] firstname;
    delete[] lastname;
}
