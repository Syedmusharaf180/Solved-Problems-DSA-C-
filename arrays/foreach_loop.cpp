#include<iostream>
using namespace std;
int main()
{
    int array[]={2,3,4,5};

    // for each loop will traverse every element of array
    // for(datatype variable:array){}

    for(int ele:array)
    {
        cout<<ele<<endl;
    }
}