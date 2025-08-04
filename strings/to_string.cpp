#include<iostream>
#include<algorithm>
#include<cstring>

using namespace std;
int main()
{
    int num=432;
    string str=to_string(num);
    str+="1";
    cout<<str<<endl;
    return 0;
}

/*
   to_string() --> to convert numeric/int value to string
*/