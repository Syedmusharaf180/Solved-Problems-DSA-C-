#include<iostream>
using namespace std;

int check(int age)
{
    if(age<18)
    {
        return 0;
    }
    else{
        return 1;
    }
}

int main()
{
    int age,f;
    cout<<"Enter your age:";
    cin>>age;

    f=check(age);
    if(f)
    {
        cout<<"Yes, you are eligible to vote";
    }
    else
    {
        cout<<"No, you are not eligible to vote";
    }
}