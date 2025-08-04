/*Implement swap function using pointers*/
#include<iostream>
using namespace std;

void swap(int *x, int *y)
{
    *x= ((*x+*y)-(*x-*y))/2;
    
    *y= ((*x+*y)+(*x-*y))/2;
}

int main()
{
    int x,y;
    cin>>x>>y;

    int *ptrx = &x;
    int *ptry = &y;

    swap(ptrx, ptry);
    cout<<x<<" "<<y;
    return 0;

}

// refer pdf for one more solution