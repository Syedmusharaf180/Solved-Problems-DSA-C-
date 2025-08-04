#include<iostream>
#include<stack>
using namespace std;

int main(){

    stack<int> mystack1;
    stack<int> mystack2;

    for(int i=1;i<=5;i++){
        mystack1.push(i);
    }

    for(int i=1;i<=5;i++){
        int ele;
        cin>>ele;
        mystack2.push(ele);
    }

    // swap
    mystack1.swap(mystack2);
    // print
    cout<<"Stack 1:";
    while(!mystack1.empty()){
        cout<<mystack1.top()<<" ";
        mystack1.pop();
    }
    cout<<endl;

    cout<<"Stack2:";

    while(!mystack2.empty()){
        cout<<mystack2.top()<<" ";
        mystack2.pop();
    }





    return 0;
}