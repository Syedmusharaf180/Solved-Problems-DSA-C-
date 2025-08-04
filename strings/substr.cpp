#include<iostream>
#include<string>

using namespace std;
int main()
{
   

    string str ;
    // cin>>str;
    // cout<<str<<endl;

    getline(cin,str);
    cout<<str<<endl;

     cout<<str.substr(1,2)<<endl;
     cout<<str.substr(1)<<endl; // print complete string from that postion

    return 0;
}

/*    
       str.substr(position, lenght);

       Time complexity- O(length)
*/