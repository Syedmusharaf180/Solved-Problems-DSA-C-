// Class A --> Class B
#include<iostream>
using namespace std;

class Parent{
public:
    Parent(){  // constructor
        cout<<"Parent class"<<endl;
    }
};

class Child: public Parent{
public:
    Child(){
        cout<<"Child class"<<endl;
    }
};

int main(){

    Child c; // on initializing the child object then at first parent constructor is invoked then the child one
    return 0;
}