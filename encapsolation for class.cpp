#include<iostream>
using namespace std;
class Pepole{
    protected:
        string name;
        int age;
    public :
        Pepole(string n,int a){
            name=n;age=a;
        }
        void setAge(int a){
            age=a;
        }
        void setName(string n)
        {
            name=n;
        }
        int getAge(){
            return age;
        }
        string getName(){
            return name;
        }
};
class Student:public Pepole{
    string id;
    float mark;
    string dep;
    public :
        Student(string n,string i,string d,int a,float m):Pepole(n,a){
                id=i;
                mark=m;
                dep=d;
            }
        string getId(){
            return id;
        }
        string getDep(){
            return dep;
        }
        float getMark(){
        return mark;
        }

};
class Employe:public Pepole{
    int ssn;
    float salary;
public:
    Employe(string n,int ss,int a,float sa):Pepole(n,a){
        salary=sa;
        ssn=ss;
    }
    int getSsn(){
    return ssn;
    }
    float getSalery(){
        return salary;
    }
};
int main(){
   Employe employe("Tesfy",111,40,20000);
   Student student("Anmut","wdu121212","se",23,98);

    cout<<"name = "<<student.getName()<<"\nid = "<<student.getId()<<"\nDepartment = "<<student.getDep()<<"\nAge"<<student.getAge()<<"\nMark ="<<student.getMark()<<endl;
    cout<<"---------------------------------------------------------------------------------------\n";



    cout<<"name = "<<employe.getName()<<"\nSSN = "<<employe.getSsn()<<"\nSalery= "<<employe.getSalery()<<"\nAge"<<employe.getAge()<<endl;
    cout<<"---------------------------------------------------------------------------------------\n";


}
