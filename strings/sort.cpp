#include<iostream>
#include<string>
#include<vector>

using namespace std;

string coutSort(string str)
{
    vector<int> freq(26,0);
    // storing frequency of every character in string
    for(int i=0;i<str.length();i++)
    {
        int index = str[i]-'a';
        freq[index]++;
    }

    // create our sorted string
    int j=0;
    for(int i=0;i<26;i++)
    {
        while(freq[i]--)
        {
            str[j++] = i+ 'a';
        }
    }
    return str;

}

int main()
{
    string str;
    cin>>str;

    cout<<coutSort(str)<<endl;
    return 0;
}

/*
 Given a string str, sort the given string.
  Constraints: The string will contain only alphabetical characters form a-z.

  ip: "star"
  op: "arst"


  Logic: Best sorting algo of t.c O(n) for counting is Count Sort, in which 
  we are sorting the frequency of each character in an array.And retrieving 
  the values of characters using their ASCII values.

    index of str[i] = str[i] - 'a';
    i.e. index= 'a'-'a'= 97-97=0
         index= 'b'-'a'=98 - 97=1
         etc....


   Time complexity: O(lenght of string)
   Space complexity: O(26) ~ O(constant)


*/