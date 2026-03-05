#include<iostream>
#include<fstream>
using namespace std;
int main(){
int *c=new int(23);
delete c;
c=nullptr;
int a=23;
int *b=&a;
cout<<a<<endl;
cout<<b<<endl;
cout<<&a<<endl;
cout<<*b<<endl;


return 0;}
