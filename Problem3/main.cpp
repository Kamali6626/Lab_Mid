#include"FullName.h"
#include<iostream>
using namespace std;
int main(){
    FullName name1{"Mr","Certifed",'f',"Programmer","Khagga"};
    FullName name2{name1};
    name2.setHonours("Chaudhary");
    name1.print();
    cout<<endl;
    name2.print();
    cout<<endl;

    return 0;
}
