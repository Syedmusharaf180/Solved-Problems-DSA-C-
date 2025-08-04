#include<iostream>
#include<string>
#include<vector>

using namespace std;

bool isIsomorphic(string s1, string s2)
{
    vector<int> v1(128,-1);
    vector<int> v2(128,-1);

    if(s1.size()!=s2.size()) //if strings lenght does not match
    {
        return false;
    }
    for(int i=0;i<s1.size();i++)
    {
        if(v1[s1[i]] != v2[s2[i]]) // checking if value of character at index i match in both vectors
        {
            return false;
        }
        v1[s1[i]]=v2[s2[i]]=i; // storing string position in vectors for characters at index i
    }
    return true;
}
int main()
{
    string s1,s2;
    cin>>s1>>s2;

    if(isIsomorphic(s1,s2))
    {
        cout<<"They are isomorphic"<<endl;
    }
    else{
        cout<<"They are not isomorphic"<<endl;
    }
    return 0;
}

/*
  Given two strings s and t , determine if they ar isomorphic
  ip: s="egg", t="add"
  op: yes
  
  Isomorphic: one to one mapping between the characters of both the strings

  logic: Here we are storing their unique indices of both the stirngs s1 and s2 and in the frequency
  array and comparing them, if they are not equal then we return false 

  Time complexity: O(n), n--> length of string
  Space complexity: O(256) ~ O(constant)
*/