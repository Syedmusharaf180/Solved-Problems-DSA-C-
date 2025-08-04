// frequency of each element is stored in an array
// take the size of array as 'max element'+1
// at each index increment the frequency count with their occurence
// now take the cummulative frequency of the indexe from the begin to know the exact position of element in the array
// ... by taking into consideration of frequency of previous elements
// in order to obtain a stable sorting, start traversing from the last of array
/*
pseudo code:

countSort(arr,n)
{
    // finding max element
    max

    // creating a frequency array
    int freq[max+1];

    form i=0 to n-1{
        freq[arr[i]]++;
    }
    // calculate cummulative frequency , this tell the max index at which element can occur after sorting
    form i =1  to max{
        freq[i] += freq[i-1]
    }
    // answer array
    int ans[n];

    // traversing the original array from end
    form i=n-1  to 0 {
        ans[--freq[arr[i]]] = arr[i];
    }

}

*/

#include <iostream>
#include <vector>
using namespace std;

void countSort(vector<int> &v)
{
    int n = v.size();

    // max element
    int max_ele = INT_MIN;
    for (int i : v)
    {
        max_ele = max(i, max_ele);
    }

    // creating  frequency array
    vector<int> freq(max_ele + 1, 0);
    for (int i = 0; i < n; i++)
    {
        freq[v[i]]++;
    }

    // calculating cummulative freq
    for (int i = 1; i <= max_ele; i++)
    {
        freq[i] += freq[i - 1];
    }

    // calculate the original indices of sorted array
    // this step makes count sort a stable sorting algorithm
    vector<int> ans(n);
    for (int i = n - 1; i >= 0; i--)
    {
        ans[--freq[v[i]]] = v[i];
    }

    // copy back the ans
    for (int i = 0; i < n; i++)
    {
        v[i] = ans[i];
    }
}

int main()
{
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    countSort(a);

    for (int val : a)
    {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}

/*
Time complexity: 3n+max_ele
=> O(n+max_ele) , worst case
=> if max_ele is small when compared with 'n' then in that case the t.c is O(n)
=> if max_ele is larger when compared with 'n' then in that case the t.c. is O(max_ele), since 'n' become small unit
=> count sort is prefered when max_ele is order of 'n' can be 2n, 4n, 6n,.....

=> can't be used in case of floating numbers, it becomes difficult to assign indices
=> we cannot directly apply count sort on negative numbers, here we need to normalize the elements of array, i.e. by subracting the elements of an array
> with 'mininum number' with all the elements of array.
> e.g. [5,4,-3,2,3,-2], we can subtract '-3' to every element of array. i.e. [8,7,0,5,6,1]
> After applying sorting, now add the '-3' to every element of sorted array to get the original sorted array.

=>we can't use count sort where the numbers are not comparable in an array for e.g. [2, 4500,679,42]
> here we use "Radix Sort" for this type of cases

Space Complexity: O(n+k), where k--> size of frequenc array, size of answer arr is 'n'



*/