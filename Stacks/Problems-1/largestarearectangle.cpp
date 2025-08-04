/*
Given an array of integer heights representing the histogram's bar heights where the width of each bar is 1, return
the area of the largest rectangle in the histogram.

eg. arr = [2,1,5,6,2,3,0,2,1,5,6,2,3]  (refer video for histogram)
next smaller element indices of above given elements of arr:
[1, 6, 4, 4, 6, 6, 13, 8, 12 ,11, 11, 13, 13]

same fashion find previous smaller element indices for the above given elements of arr:
[-1, -1, 1, 2, 1, 4, -1, 6, 6, 8, 9, 8, 11]

> i --> index of nse
  j --> index of pse
  width = i-j-1 ( gives the width of the largest rectangel that can be formed)

  area = height of element X width

T.C : O(n), space: O(n)
*/
#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int histogram(vector<int> &arr)
{
    int n = arr.size();
    stack<int> st; // indexes
    int ans = INT_MIN;
    st.push(0);

    for (int i = 1; i < n; i++)
    {
        while (!st.empty() and arr[i] < arr[st.top()])
        {
            int el = arr[st.top()]; // current bar to be removed and whose ans will be calc
            st.pop();
            int nsi = i;
            int psi = (st.empty()) ? -1 : st.top();
            ans = max(ans, el * (nsi - psi - 1));
        }
        st.push(i);
    }

    while (not st.empty())
    { // not mandatory while loop
        int el = arr[st.top()];
        st.pop();
        int nsi = n;
        int psi = (st.empty()) ? -1 : st.top();
        ans = max(ans, el * (nsi - psi - 1));
    }

    return ans;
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
    int ans = histogram(v);

    cout << ans << endl;
    return 0;
}

// T.C: O(n), space: O(n)