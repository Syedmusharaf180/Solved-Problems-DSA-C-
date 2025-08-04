/*
> binding of methods & variables together into a single unit -[class]
> how it is ensured? - data is only accessible from the class methods.
> also leads to data abstraction(hiding)  that is why --> class is called - Abstract Data Type (ADT)
*/
#include<iostream>
using namespace std;

class ABC{
    int x;  // this varible is private

    public:

    void set(int n){
        x = n;
    }
   
    int get(){
        return x;
    }
};

int main(){

    ABC obj1;
    obj1.set(3);
    cout<<obj1.get()<<endl;
    return 0;
}