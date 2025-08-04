#include<iostream>
using namespace std;

// class --> it is a user defined data type with properties/objects & methods/functions
class Fruit{
    public: // access specifier - public means that the object can be accessed from anywhere in the program.
    string name;
    string color;
};


int main(){
    
    Fruit apple; // object --> it is a variable of the type class
    
    // Method 1 for accessing (dot operator)
    apple.name = "Apple";
    apple.color = "Red";
    cout<<apple.name<<"-"<<apple.color<<endl;

    // Method 2 (arrow operator)
    Fruit *mango = new Fruit();
    mango->name = "Mango";
    mango->color = "Yellow";
    cout<<mango->name<<"-"<<mango->color<<endl;
    return 0;
}