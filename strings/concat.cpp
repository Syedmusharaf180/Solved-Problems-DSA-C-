#include<iostream>
#include<algorithm>
#include<string>

using namespace std;
int main()
{
    string s1="college";
    string s2="wallah";

    // s1+=s2;// s2 is getting appended after s1
    cout<<s1<<endl;

    s1= s1+s2;
    //copy string created for s1 and extra space is used for creating copy
    cout<<s1<<endl;

    return 0;
}