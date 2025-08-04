#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    // Optimised solution
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    int k=2;
    k=k%v.size();

    reverse(v.begin(),v.end());
    reverse(v.begin(),v.begin()+k);
    reverse(v.begin()+k,v.end());

    for(int a:v)
    {
        cout<<a<<" ";
    }
    /*int array[]={1,2,3,4,5};
    int n=5;
    int k=2;
    // k can be greater than n
    k=k%n;

    int ansarray[5];
    int j=0;

    //inserting last k elements in ans array
    for(int i=n-k;i<n;i++)
    {
        ansarray[j++]=array[i];
    }

    // 1 2 3
    // 4 5
    //inserting first n-k elements in ans array
    for(int i=0;i<=k;i++)
    {
        ansarray[j++]=array[i];
    }
    
    for(int i=0;i<n;i++)
    {
        cout<<ansarray[i]<<" ";
    }
    cout<<endl; */

    return 0;
}