#include<bits/stdc++.h>
using namespace std;
//inheritance virtual function and overriding
class parent{
    public:
    void getinfo(){
        cout<<"its a parent class:"<<endl;
    }
    //virtual function
    virtual void hello(){
        cout<<"virtual parent class;"<<endl;
    }
};
class child:public parent{
    public:
    void getInfo(){
        cout<<"its a child class;"<<endl;
    }
    void hello(){
        cout<<"child virtual class;"<<endl;
    }
};

int main(){
    child c1;
    c1.getInfo();
    return 0;
}