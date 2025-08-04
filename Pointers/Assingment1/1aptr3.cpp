/* Write a function that returns the largest and the smallest number out of 3 given numbers
   The main function should call this function to get the largest and smallest number and 
   print the output */
#include<iostream>
using namespace std;

// int largestandSmallest(int x,int y,int z,int *smallest)
// {
//     *smallest= min(x,min(y,z));
//     return max(x,max(y,z));
// }

void largestandSmallest(int *x,int *y, int *z, int *smallest, int *largest)
{
    *largest = *x>*y ? ((*x>*z) ? *x: *z): ((*y>*z) ? *y: *z);
    *smallest = *x<*y ? (*x<*z ? *x: *z): ((*y<*z) ? *y: *z);
}

int main()
{
    int x,y,z;
    cin>>x>>y>>z;

    int *ptrx = &x;
    int *ptry = &y;
    int *ptrz = &z;


    int smallest;
    int largest;
    // int largest = largestandSmallest(x,y,z,&smallest);
    largestandSmallest(ptrx,ptry,ptrz,&smallest,&largest);
    

    cout<<largest<<" "<<smallest;

    return 0;
}