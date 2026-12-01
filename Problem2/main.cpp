#include<iostream>
#inlcude"Name.h"
#include"Titled.h"
int main(){
    TitledName name1{"Mr","Certified",'F',"Programmer"};
    TitledName name2{name1};
    name2.setTitle("Mrs,");
    name1.print();
    cout<<endl;
    name2.print();
    cout<<endl;

    return 0;
}
