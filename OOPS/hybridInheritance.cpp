// Combination of more than one inheritance types
#include<iostream>
using namespace std;

class Parent{
public:
    Parent(){
        cout<<"Parent class"<<endl;
    }
};

class PChild1: public Parent{
public:
    PChild1(){
        cout<<"PChild1 class"<<endl;
    }
};

class PChild2: public Parent{
public:
    PChild2(){
        cout<<"PChild2 class"<<endl;
    }
};

// multilevel inheritance with PChild2 class
class Child: public PChild2{
public:
    Child(){
        cout<<"Child class"<<endl;
    }
};

int main(){
    
    PChild1 pc1;
    cout<<endl;
    PChild2 pc2;
    
    cout<<endl;
    Child c; 
    return 0;
}