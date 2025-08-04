/*
Previous Greater Element

> Here at first reverse the given array, then find the next greater elements for the reverese array. Then
  we need reverse the obtained output array to get the previous greater elements of the given array(arr).

E.g.  4 6 3 1 0 9 5 6 7
reverse: 7 6 5 9 0 1 3 6 4
nge for reverse arr: 9 9 9 -1 1 3 6 -1 -1
> now reverse the nge arr (output): -1 -1 6 3 1 -1 9 9 9  , therefore it is the Previous greater element array.

>> Same way we can find previous smaller element using next smaller element array.
*/
#include <iostream>
#include <vector>
#include <stack>
#include <algorithm> // to use reverse() function
using namespace std;

vector<int> pge(vector<int> &arr)
{
    reverse(arr.begin(), arr.end());

    int n = arr.size();
    // now let's find the next greater element for the reveresed array
    stack<int> st;
    vector<int> output(n, -1);

    st.push(0);

    for (int i = 1; i < n; i++)
    {
        while (!st.empty() and arr[i] > arr[st.top()])
        {
            output[st.top()] = arr[i];
            st.pop();
        }

        // if arr[i] < arr[st.top()] then
        st.push(i);
    }

    // optional but for understanding iam writing (since we have initialized our output array with -1)
    // making all the remaining indices in stack as -1 in output array
    while (!st.empty())
    {
        output[st.top()] = -1;
        st.pop();
    }

    // since we obtained the next greater elements but we need previous greater elements
    // so, for that we need to reverese the obtained output array in order to get the pge of given input array.
    reverse(output.begin(), output.end());

    // reversing the original array so that it can be returned as the actual one.
    reverse(arr.begin(), arr.end());

    return output;
}

vector<int> pse(vector<int> &arr)
{
    reverse(arr.begin(), arr.end());

    int n = arr.size();
    stack<int> st;
    vector<int> output(n, -1);

    st.push(0);

    for (int i = 1; i < n; i++)
    {
        while (!st.empty() and arr[i] < arr[st.top()])
        {
            output[st.top()] = arr[i];
            st.pop();
        }

        // if arr[i] > arr[st.top()] then
        st.push(i);
    }

    // reversing the output array to get the pse array
    reverse(output.begin(), output.end());

    // reversing the original array so that it can be returned as the actual one.
    reverse(arr.begin(), arr.end());

    return output;
}

int main()
{

    int n;
    cin >> n;
    vector<int> v;

    while (n--)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }

    // vector<int> res = pge(v);

    vector<int> res = pse(v);

    for (auto n : res)
    {
        cout << n << " ";
    }

    return 0;
}