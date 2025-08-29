//concept about shallow copy and deep copy using copy constructor
#include<bits/stdc++.h>
using namespace std;
class student{
    public:
    string name;
    string dept;
    double* cgpaPtr;

    student(string name,double cgpa){
        this->name=name;
        //for dynamically alocate
        cgpaPtr=new double;
        *cgpaPtr=cgpa;
    }
//it gives shallow copy by compiler -it make copies of all the members of one obj to another
//deep copy-its created programmer -make a copies of dynamically alocated memory
    student(student &obj){
        this->name=obj.name;
        cgpaPtr=new double;
        *cgpaPtr=*obj.cgpaPtr;
    }
    void getInfo(){
        cout<<"name: "<<name<<endl;
        cout<<"cgpa: "<<*cgpaPtr<<endl;
    }
};
int main(){
    student s1("sujal",8.9);
    student s2(s1);
    s1.getInfo();
    *(s2.cgpaPtr)=9.2;
    s1.getInfo();

    s2.name="piu";
    s2.getInfo();
}