#include<bits/stdc++.h>
using namespace std;
class shape{ // abstract class
    //create a pure virtual function thats why called abstract class
    virtual void draw()=0;//pure virtual function

};
class circle:public shape{
    public:
    void draw(){
        cout<<"child class;"<<endl;
    }
};
int main(){
    circle c1;
    c1.draw();
    return 0;
}