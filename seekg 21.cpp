#include<iostream>
#include<fstream>
using namespace std;
int main(){
     fstream input("b.txt",ios::out|ios::in|ios::trunc);
    /*if(!input){
        cout<<"this file is not found\n";
        return;
    }*/
   /* if(input.fail()){
        cout<<"this file is not found\n";
        return;
    }
    */
        for(char a='A';a<='Z';a++)
            input<<a;
   input.seekp(5,ios::beg);
   input<<'2';

   input.seekg(5,ios::beg);
   char b;
   input>>b;
  cout<<b;
}
