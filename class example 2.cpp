#include<iostream>
using namespace std;

class Student{
public :
        int getAge();
        void setName(string na);

        void setId(string na);
        void setAge(int na);
        void setMark(float na){
            mark=na;
        }
        string getName(){
            return name;
        }
        string getId();
        float getMark(){
            return mark;
        }
        Student(string n,string i,int a,float m){
            name=n;
            id=i;
            age=a;
            mark=m;
        }
        Student(string n,string i,int a){
            name=n;
            id=i;
            age=a;
        }
        Student(){
        }
    private :
        string name;
        string id;
        int age;
        float mark;
};
int Student::getAge(){
return age;
}
void Student::setAge(int a){
    age=a;
}
void Student::setId(string id1){
    id=id1;
}
string Student::getId(){
    return id;
}

void Student::setName(string nam){
    name=nam;
}
void disply(Student stud1){
    cout<<"name = "<<stud1.getName()<<"\nid = "<<stud1.getId()<<"\nAge"<<stud1.getAge()<<"\nMark ="<<stud1.getMark()<<endl;
    cout<<"---------------------------------------------------------------------------------------\n";
}
int main(){
    float m;
    string n;
    int a;
    Student stud1,stud2("Andbet","wdu1232",23,89);
    //stud2.setName("dddd");
    cout<<"enter your name :";
    cin>>n;//kkk
    stud1.setName(n);
    cout<<"enter your id :";
    cin>>n;//lll
    stud1.setId(n);
    cout<<"enter your age :";
    cin>>a;
    stud1.setAge(a);
    cout<<"enter your mark :";
    cin>>m;
    stud1.setMark(m);
    disply(stud1);
    disply(stud2);
}

