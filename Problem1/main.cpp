#include<iostream>
#include"Name.h"
int main(){
    Name name1{"Object",'O',"Programmimg"};
    Name name2{name1};
    name2.print();
    cout<<endl;
    Name name3{"Certifed",'F',"Programer"};
    name3.print();
    cout<<endl;
    name3=name2;
    name3.print();
    cout<<endl;

    return 0;

}
