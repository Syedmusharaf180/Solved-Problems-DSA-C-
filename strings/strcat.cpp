#include<iostream>
#include<algorithm>
#include<cstring>

using namespace std;
int main()
{
    char s1[20]="college";
    char s2[20]="wallah";

    strcat(s1,s2);
    cout<<s1<<endl;
    return 0;
    /* strcat is used to concat the char array*/
}