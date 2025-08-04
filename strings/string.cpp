#include<iostream>
#include<string>

using namespace std;
int main()
{
    string str1 = "college";
    string str2("syed");

    cout<<str1<<" "<<str2<<endl;

    string str ;
    // cin>>str;
    // cout<<str<<endl;

    getline(cin,str);
    cout<<str<<endl;

     cout<<str.substr(1,4)<<endl;
    return 0;
}

/*    
       ASCII VALUES
       A-Z -> 65-90
       a-z -> 97-122
       0-9 -> 48-57
*/