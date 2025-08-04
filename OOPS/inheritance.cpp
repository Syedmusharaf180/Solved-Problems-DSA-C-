/*
Access specifiers & Modes of inheritance:
>1. Public, 2. Private, 3. Protected
*/
#include<iostream>
using namespace std;

class Parent{
    
public:
    int x; // Data & functions are public --> they can be accessed from anywhere in the code

protected:
    int y; // accessible in own class, parent class & derived class  (not accessible in main class)

private:
    int z;  // accessible only in own class (default)
};

class Child1: public Parent{
    // x will remain public
    // y will remain protected
    // z wil not be accessible
};

class Child2: private Parent{
    // x will be private
    // y will be private
    // z will be inaccessible
};

class Child3: protected Parent{
    // x will be protected
    // y will be protected
    // z will be  inaccessible
};

int main(){

    Parent p;
    p.x;


    return 0;
}