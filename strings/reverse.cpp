#include<iostream>
#include<string>
#include<algorithm>

using namespace std;
int main()
{
    string str = "hello";  
    reverse(str.begin(),str.end());
    cout<<str<<endl;
    return 0;
}

/*

   *reverse a string from starting ptr to end ptr
   reverse(ptr1,ptr2)
   string str = "abcd";
   reverse(str.begin(),str.end());

   Time complexity- O(length of string)


*/