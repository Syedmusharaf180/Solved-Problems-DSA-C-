#include<bits/stdc++.h>
#include<iostream>
#include<string>
#include<vector>
using namespace std;

string LongestCommonPrefix(vector<string> &str)
{
    // sorting the array of strings
    sort(str.begin(),str.end());

    string s1 = str[0]; // first string
    int i=0;
    string s2 = str[str.size()-1]; // last string 
    int j=0;

    string ans=" ";
    while(i<s1.size() && j<s2.size())
    {
        if(s1[i]==s2[j])
        {
            ans+=s1[i];
            i++;
            j++;
        }
        else
        {
            break;
        }
    }

    return ans;
}  

// Without using sort function to reduce the time complexity

string LongCPrefix(vector<string> &str)
{
    // keeping first string as const and comparig it with all other stings
    string s1 = str[0];
    int ans_length = s1.size();

    for(int i=1;i<str.size();i++)
    {
        int j=0;
        while(j<s1.size() && j<str[i].size() && s1[j]==str[i][j]) // finding the common prefix string lenght
        {
            j++;
        }
        ans_length = min(ans_length,j); // updating lenght of ans string
    }

    string ans = s1.substr(0,ans_length);
    return ans;
}
int main()
{
    int n;
    cout<<"Enter no. of strings:";
    cin>>n;

    cout<<"Enter strings";
    vector<string> str(n);
    for(int i=0;i<n;i++)
    {
        cin>>str[i];
    }

    cout<<"Longest common prefix:"<<LongestCommonPrefix(str)<<endl;
    cout<<"Longest common prefix:"<<LongCPrefix(str)<<endl;
    return 0;
}

/*
 Given an array of strings. Write a program to find the longest common prefix
 string amongst an array of strings.
 ip: arr = ["flower","flight","flask"]
 op: "fl"

 logic:
 At first we need to sort the string array in order to get first and last element. 
 Because the first and last strings has the maximum difference same as like numbers 
 in integer arrays. So, the sub string of both would give the longest common prefix.

 1.T.C : for sorting --> O(nlogn *m) , m--> general lenght of strings
       and O(min(s[0].size(),s[n-1].size())

       therefore O(nlong*m)

 Space Complexity: O(1)


 2. T.C : O(n-1 *m)
          n-1 --> no. of strings, m --> general lenght of string
          
*/