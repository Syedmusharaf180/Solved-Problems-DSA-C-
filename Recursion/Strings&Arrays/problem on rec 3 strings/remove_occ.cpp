// Remove all the occurrences of 'a' from string s="abcax"
// f(s,idx,n)
// Base case : if there is no char left in the string --> return empty string;
// Assumption:  assume function correctly works for f(s,idx+1,n) means, function will anyhow return a string without any 'a from 
//  the remaining characters of S from index idx
// self work: if my current character is not 'a' , then append current char with ans of f(s,idx+1,n) else don't append anything

// recurrence: f(s,idx,n) = x + f(s,idx+1,n) where x = "" , if s[idx] =='a' else  x = s[idx]
// f(s,idx,n) = ((s[idx]=='a') ? "" : s[idx]) + f(s,idx+1,n)

// f(s,0,5) --> f(s,1,5) --> f(s,2,5) --> f(s,3,5) --> f(s,4,5) --> f(s,5,5) --> returns -->"" (empty string)

#include<iostream>
using namespace std;

string f(string &s,int idx,int n)
{
    //base case
    if(idx == n)
    {
        return "";
    }

    string curr = "";
    curr += s[idx];
    return ((s[idx] == 'a') ? "" : curr) + f(s,idx+1,n);
}

int main()
{
    string s = "abcax";
    int n = 5;
    cout<<f(s,0,n);
    return 0;
}