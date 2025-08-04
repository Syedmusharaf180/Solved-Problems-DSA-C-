/*Find the unique number in a give array
where all the elements are being repeated twice with one value
being uinque*/

#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the size of array:";
    cin>>n;

    vector<int>arr;
    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>ele;
        arr.push_back(ele);
    }

    for(int i=0;i<arr.size();i++)
    {
        for(int j=i+1;j<arr.size();j++)
        {
            if(arr[i]==arr[j])
            {
                arr[i]=arr[j]=-1;
            }
        }
    }
    
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]>0)
        {
            cout<<arr[i]<<endl;
        }
    }
    return 0;

}