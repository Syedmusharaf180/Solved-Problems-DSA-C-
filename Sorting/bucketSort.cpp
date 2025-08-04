// floating number can be sorted in linear time
//  'scatter and gather' approach is used in this sorting
/*
Alogrithm:
1. create buckets of size 'n'
2. Insert elements into buckets
        index = arr[i] * n   // here take the integer part of (arr[i]*n)
3. Sort individual buckets
4. combine all elements

Time complexity: O(n) --> best case
                 O(n+k) --> average case (elements are uniformly distributed)
                 O(n^2) --> worst case (elements are not distributed uniformly)

Space complexity: O(n+k)
*/
#include <bits/stdc++.h>
#include <iostream>
#include <vector>
using namespace std;

void bucketSort(float arr[], int size)
{
    // step 1
    vector<vector<float>> bucket(size, vector<float>());

    // finding range
    float max_ele = arr[0];
    float min_ele = arr[0];
    for (int i = 1; i < size; i++)
    {
        max_ele = max(max_ele, arr[i]);
        min_ele = min(min_ele, arr[i]);
    }
    float range = (max_ele - min_ele) / size;

    // step 2: inserting elements into bucket
    for (int i = 0; i < size; i++)
    {
        int index = (arr[i] - min_ele) / range;
        // boundary elements
        float diff = (arr[i] - min_ele) / range - index;
        if (diff == 0 && arr[i] != min_ele)
        {
            bucket[index - 1].push_back(arr[i]);
        }
        else
        {
            bucket[index].push_back(arr[i]);
        }
    }

    // step 3: sorting individual buckets
    for (int i = 0; i < size; i++)
    {
        if (!bucket[i].empty())
        {
            sort(bucket[i].begin(), bucket[i].end());
        }
    }

    // step 4: combining elements from buckets
    int k = 0;
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < bucket[i].size(); j++)
        {
            arr[k++] = bucket[i][j];
        }
    }
}

int main()
{
    float arr[] = {0.13, 0.45, 0.12, 0.89, 0.75, 0.63, 0.85, 0.39};
    int size = sizeof(arr) / sizeof(arr[0]);
    bucketSort(arr, size);

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}