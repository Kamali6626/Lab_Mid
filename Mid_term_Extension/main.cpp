#include<iostream>
#include"Name.h"
#include"Tiltd.h"
#include"FullName.h"
using namespace std;
int main(){
    Name *namearray[3];
    namearray[0]=new Name{"certifield",'F',"Programming"};
    namearray[1]=new TitleName{"Mr.", "certifield",'F',"Programming"};
    namearray[2]=new Fullname{"Ms.","certifield",'F',"Programming","failed"};
    for(int i{}; i<3;i++){
        namearray[i]->print();
    }
    // correction
    for(int i{}; i<3;i++){
        delete[]namearray[i];
    }
    return 0;
}

    // heap memory does not deleted main issue
