#include<iostream>
#include"Name.h.h"
#include"Titled.h"
using namespace std;
TitleName::TitleName(const char* t,const char* first, char middle,const char* last):Name(first,middle,last){
    int len{};
    while(t[len]!='\0'){
        len++;
    }
    title=new char[len+1];
    int i{};
    for(; i<len; i++){
        title[i]=t[i];
    }
    title[i]='\0';
}
TitleName::TitleName(const TitleName&obj):Name(obj){
    int len{};
    for(;obj.title[len]!='\0';len++);
    
     title=new char[len+1];
    int i{};
    for(; i<len; i++){
        title[i]=obj.title[i];
    }
    title[i]='\0';
}
void TitleName::setTitle(const char * str){
    int len{};
    for(;str[len]!='\0';len++);
    delete[]title;
     title=new char[len+1];
    int i{};
    for(; i<len; i++){
        title[i]=str[i];
    }
    title[i]='\0';
}
void TitleName::print()const{
    cout<<title<<' ';
    Name::print();
    
}
TitleName::~TitleName(){
    delete[]title;
}
