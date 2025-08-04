/*
Next Greater Element (take -1 if no next greater element is present for a given element in th array)
E.g.  [4, 3, 9, 1, 6, 8, 2]
nge array or output array: [9, 9, -1, 6, 8, -1, -1] (refer graph from video stacks-2 college wallah)

// Brute Force
> nge(arr)
  output = [-1, -1, -1, -1,.........., -1]

  for(i=0; i<arr.size(); i++){
     for(j= i+1; j< arr.size(); j++){
        if(arr[j] > arr[i]){
            output[i] = arr[j];
            break;
        }
     }
  }

> T.C: O(n^2)  e.g [5, 4, 3, 2, 1]
> Space: O(1)

> optimized solution (refer graph from video)
-> increasing cases - next element
-> decreasing cases - wait
=> use stack and store indice of elements of array into the stack
-> push the first index into the stack(i.e. 0)
-> now compare the top element of stack with the array element
-> if the top element is less  than array element(here index is 1) then in this case store index 1 elemnet at index 0 of output array and pop the index from stack
-> if top element is greater than array element  then wait and move next keep element as it is in stack
-> move same until top element is less than array element then store that element in output array and pop it from stack
*/
#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> nge(vector<int> &arr)
{
    stack<int> st;

    int n = arr.size();
    st.push(0); // push first index of arr
    // initializing the output vector with default value -1
    vector<int> output(n, -1);

    for (int i = 1; i < n; i++)
    {
        while (!st.empty() and arr[i] > arr[st.top()])
        {
            //
            // here we are taking the next greater element to the present one only.
            //  arr = [4, 3, 9, 1, 6, 8, 2]  stacK : [0] (it stores indices of arr), output = [ -1, -1, -1, -1, -1, -1, -1]
            output[st.top()] = arr[i];
            st.pop();
        }

        // here when arr[i]< arr[st.top()], in this case we are pushing then index to stack so that we can check further in the array
        st.push(i);
    }

    while (not st.empty())
    { // not mandatory while loop
        output[st.top()] = -1;
        st.pop();
    }

    return output;
}

// Now lets find next smaller element (nse)
vector<int> nse(vector<int> &arr)
{
    int n = arr.size();
    vector<int> output(n, -1);
    stack<int> st; // indexes

    st.push(0);

    for (int i = 1; i < n; i++)
    {
        while (!st.empty() and arr[i] < arr[st.top()])
        {
            output[st.top()] = arr[i];
            st.pop();
        }

        // if arr[i] > arr[st.top()] , in this case push that index into the stack
        st.push(i);
    }

    while (!st.empty())
    {
        output[st.top()] = -1;
        st.pop();
    }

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

    // vector<int> res = nge(v);
    vector<int> res = nse(v);
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }

    return 0;
}