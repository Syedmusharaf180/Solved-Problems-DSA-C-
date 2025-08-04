#include<iostream>
using namespace std;

class D{
public: 
    D(){
        cout<<"Parent class D"<<endl;
    }
};

class B: public D{
public:
    B(){
        cout<<"Class B - child of D"<<endl;
    }
};

class C: public D{
public:
    C(){
        cout<<"Class C - child of D"<<endl;
    }
};

class A: public B, public C{
public:
    A(){
        cout<<"Class A"<<endl;
    }
};

int main()
{
    D d;
    cout<<endl;

    B b;
    cout<<endl;

    A a;
    

    return 0;
}