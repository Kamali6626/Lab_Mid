#include"Titled.h"
#include"FullName.h"
FullName:: FullName(const char*t,const char* first, char middle, const char* last ,const char *h):TitledName(t,first,middle,last){
    dynamicCopy(honours,h);
}
FullName::FullName(const FullName& obj):tname(obj.tname){
    dynamicCopy(honours,obj.honours);
}
void FullName::setHonours(const char* h){
    dynamicCopy(honours,h);
}
void FullName::print(){
    TitledName::print();
    cout<<" "<<honours;
}
FullName::~FullName(){
    delete[] honours;
}
