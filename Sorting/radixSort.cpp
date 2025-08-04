// It is used there is disparity in numbers which are not of the same order.
// here at first pass we consider the least significant bit ( or one's digit) of every number in array , on that basis elements are sorted
// since the one's place range is restricted to [0-9], here count sort can be the best approach to use
// in next pass we consider the tenth's place for sorting the element of array.( if there is no tenth's place then assume it as '0')
// in next pass we consider the hundrenth's place for sorting(if there is no hundereth's place there place '0')
// these passes depends on the maximum number in the array.It goes on until complete array get's sorted.
/*
E.g. :  [170, 45, 75, 90, 802, 2]

1st pass(one's place): (take according their occurance in the original array (left to right)) --> [0, 5, 5, 0, 2, 2]  (can be used as frequency array while applying count sort)
        [170, 90, 802, 02, 45, 75]

2nd pass(tenth's place): (consier the array of just before pass)--> [7, 9, 0, 0, 4, 7]
        [802, 002, 045, 170, 075, 090]

3rd pass*(hundredth's place): (consider the array of just before pass)--> [8, 0, 0, 1, 0, 0]
        [002, 045, 075, 090, 170, 802]

> now the maximum digits places are completed so, we obtained the sorted array as [ 2, 45, 75, 90, 170, 802]
*/

/*
pseudo code:

countSort(arr,n)
{
    // initializing the frequency array
    int freq[10]; // since the range here is confined to [0-9] for every digits place in an array
    for(i=0 to n-1){
        freq[ (arr[i]/pos)%10 ]++;   // for e.g.  arr[i] = 75, pos =1, arr[i]/pos = 75 --> this gives the place  like one's, ten's,.. , (arr[i]/pos)%10 = 5
    }

    // calculate cummulative frequency
    for i=1 to 10
    {
        freq[i] += freq[i-1]
    }

    // ans array
    int ans[n]; // 'n' is the size of original array
    for i = n-1 to 0
    {
        ans[ --freq[ (arr[i]/pos)%10] ] = arr[i];
    }

    // make changes in original for further passes
    for(i=0 to n)
    {
        arr[i] = ans[i];
    }
}

radixSort(arr,n)
{
    // max element
    max

    // passes
    for(pos =1; (max/pass)>0; pos *= 10)
    {
        countSort(arr,n,pos) // here 'pos' is passed to know the place of the digit in the number.
    }
}

*/

/*
Time complexity:
    O(d*(n+k)), here k--> no. of elements in frequency array(at max can be 10), d --> no. of digits in max element

Space complexity:
    O(d*(n+k)), we can igonre the value 'k' here coz it is very much small when compared with n, i.e. 10
*/

#include <iostream>
#include <vector>
using namespace std;

void countSort(vector<int> &v, int n, int pos)
{
    // initializing frequency array
    vector<int> freq(10, 0); // coz max range of digits is [0-9]

    // creating a frequency array
    for (int i = 0; i < n; i++)
    {
        freq[(v[i] / pos) % 10]++;
    }

    // cummulative frequency
    for (int i = 1; i < 10; i++)
    {
        freq[i] += freq[i - 1];
    }

    // ans array
    vector<int> ans(n);
    for (int i = n - 1; i >= 0; i--)
    {
        ans[--freq[(v[i] / pos) % 10]] = v[i]; // "--freq[(v[i] / pos) % 10]", this returns the index at which the element needs to be placed in the that particular pass
    }

    // copy to arr
    for (int i = 0; i < n; i++)
    {
        v[i] = ans[i];
    }
}

void radixSort(vector<int> &v)
{
    int n = v.size();

    // max element
    int max_ele = INT_MIN;
    for (auto i : v)
    {
        max_ele = max(i, max_ele);
    }

    // passes
    for (int pos = 1; (max_ele / pos) > 0; pos *= 10)
    {
        countSort(v, n, pos);
    }
}

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    radixSort(arr);

    for (auto val : arr)
    {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}