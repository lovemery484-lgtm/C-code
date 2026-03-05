#include<iostream>
#include<fstream>
using namespace std;
void readFromFile(){
   ifstream input("a.txt",ios::in);
   //fstream input("a.txt",ios::in);
    if(!input){
        cout<<"this file is not found\n";
        return;
    }
    if(input.fail()){
        cout<<"this file is not found\n";
        return;
    }
    else{
        int a;
        while(input>>a){
            cout<<a<<endl;
        }
    }
    if(input.eof()){
        cout<<"file is successfully read all data\n";
        input.close();
    }
}
void writetofile(){
    ofstream out("a.txt",ios::trunc|ios::out);//remove exsits data and write new data||rewrite data
//    fstream out("a.txt",ios::app|ios::out);//add new data in from exsits data
    int b;
    cout<<"enter an integer number :";
    cin>>b;
    out<<b<<endl;
    out.close();
}
int main(){
    readFromFile();
    writetofile();
    cout<<"----------------------------------------\n";
    readFromFile();
}

