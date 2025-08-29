#include<iostream>
#include<string>
using namespace std;
//oops incase of private member  how to access the varibles by using setter and getter method lets see
// using constructor alwys call publicly
class Teacher{
    //props,methods
    private:
    double salary;//for acces we required a function and then poss var
    public:
    Teacher(){//non para const
        dept="computer science";
    }
    //para const
    Teacher(string n,string s,string d,double sal){
        name=n;
        sub=s;
        dept=d;
        salary=sal;
    }

    string name;
    string sub;
    string dept;

    //methods
    void changeDept(string newDept){
        dept=newDept;
    }
    void setSalary(double s){
        salary=s;
    }
    double getSalary(){
        return salary;
    }
    void getInfo(){
        cout<<"name: "<<name<<endl;
        cout<<"sub: "<<sub<<endl;
    }
};
int main(){
    Teacher t1("kajal","oops","computer science",25000);
    t1.getInfo();
}