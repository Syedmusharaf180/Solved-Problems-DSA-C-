#include<iostream>
using namespace std;

int main()
{
    char vowels[5];

    // using foreach loop
    for(char &element:vowels)
    {
        cin>>element;
    }

    for(char element:vowels)
    {
        cout<<element<<" ";
    }
}