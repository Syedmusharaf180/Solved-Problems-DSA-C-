/*
Given a series of N daily price quotes for a stock, we need to calculate the span of the stock's price for all N days.
The span of the stock's pric in one day i sthe maximum number of consective days(starting from that day and going backward)
for which the stock price was less than or equal to the the price of that day.

E.g. input: [100, 80, 60, 70, 60, 75, 85]
     output: [1, 1, 1, 2, 1, 4, 6 ]
*/
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

vector<int> stockSpan(vector<int> &arr)
{
    // Basic idea is that we will find previous greater element of each and every element of given array and
    // difference of element's index and pge's index will give the span of the stock's price for all N days

    // finding previous greater element
    int n = arr.size();
    stack<int> st;
    vector<int> output(n, -1);

    st.push(n - 1);

    for (int i = n - 2; i >= 0; i--)
    {
        while (!st.empty() and arr[i] > arr[st.top()])
        {
            // since for calculating stock span we not don't need the previous greater element, instead their index is required.
            output[st.top()] = i;
            st.pop();
        }

        // 4 6 3 1 0 9 5 6 7
        // -1 -1 6 3 1 -1 9 9 9

        // if arr[i] < arr[st.top()] then
        st.push(i);
    }
    return output;
}

int main()
{
    vector<int> stock;
    int n;
    cin >> n;
    while (n--)
    {
        int val;
        cin >> val;
        stock.push_back(val);
    }

    vector<int> ans = stockSpan(stock);

    for (int i = 0; i < ans.size(); i++)
    {
        cout << (i - ans[i]) << " ";
    }

    return 0;
}