#include<bits/stdc++.h>
using namespace std;
//destructor is used for remove memory space and effectively utilixation of memory
//it prevents memory leak and effectively utilization of memory

class student{
    public:
    string name;
    string dept;
    double* cgpaPtr;

    //constructor
    student(string name,double cgpa){
        this->name=name;
        cgpaPtr=new double;//DAM
        *cgpaPtr=cgpa;

    }
    ~student(){
        cout<<"hi i am delete everything;"<<endl;
        delete cgpaPtr;
    }
    void getInfo(){
        cout<<"name :"<<name<<endl;
        cout<<"cgpa :"<<*cgpaPtr<<endl;
    }


};
int main(){
    student s1("sujal",8.9);
    s1.getInfo();
}