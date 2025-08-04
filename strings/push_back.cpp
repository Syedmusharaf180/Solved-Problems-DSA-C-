#include<iostream>
#include<algorithm>
#include<cstring>

using namespace std;
int main()
{
    string s1="abcd";
    char ch='e';

    s1.push_back(ch);
    cout<<s1<<endl;
    return 0;
}

/*
    --> insert char at the end of string

    str.push_back(char);
*/