#include<iostream>
#include<algorithm>
#include<cstring>

using namespace std;
int main()
{
   string s1="abcde";
   cout<<s1.size()<<endl;
//    cout<<s1.lenght()<<endl;

   char ch[20]="abcde";
   cout<<strlen(ch)<<endl;

    return 0;
   
}

/*
   str.size() & str.length --> O(1)

   char ch[20];
    strlen(ch);  --> O(n)
*/