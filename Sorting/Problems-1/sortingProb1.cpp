/*
Given an integer array arr, move all 0's to the end of it while
maintaining the relative order of the non-zero elements
NOTE: that you must do this in-place without making a copy of the array.

Input:  0 5 0 3 42
Output: 5 3 42 0 0

NOTE: when relative order of non zero elements doesn't matter then in that case
> 0 5 0 3 42 --> sort => 0 0 3 5 42 => reverse => 3 5 42 0 0 (this can be the answer when relative order doesn't matter)

*/
#include <iostream>
#include <vector>
using namespace std;

void moveZeroEnd(vector<int> &v)
{
    int n = v.size();
    for (int i = n - 1; i >= 0; i--)
    {
        int j = 0;
        bool flag = false; // which points to the last non-zero element of the array
        while (j != i)
        {
            if (v[j] == 0 && v[j + 1] != 0)
            {
                swap(v[j], v[j + 1]);
                flag = true;
            }
            j++;
        }

        if (!flag)
            break;
        // if we don't swap for the entire iteration(while loop) then flag will be 'false' which impiles all zeros are moved to the end of array
    }
}

int main()
{
    int n;
    cin >> n;

    vector<int> v(n);

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    moveZeroEnd(v);
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

/*
In sorting: [x,y] , if x>y then swap x,y
>> Same as Bubble sort where adjacent elements are compared and swapped
In this question: [x,y], if x==0 and y is non zero or zero then swap x,y i.e [0,2] --> [2,0]
*/

/*
Dry Run:  3 0 2 0 1 5
          j         i
n = 6
6>i>=0
i=5
>> 0<=j<i
>> j=1 --> v[j] = 0 , v[j+1] = 2 => condition true --> swap --> 3 2 0 0 1 5
>> j=3 --> v[j] = 0,  v[j+1] = 1 => condition true --> swap --> 3 2 0 1 0 5
>> j=4 --> v[j] = 0,  v[j+1] = 5 => condition true --> swap --> 3 2 0 1 5 0

i=4
>>0<= j<4
>> j=2 --> v[j] = 0 , v[j+1] = 1 => condition true --> swap --> 3 2 1 0 5 0
>> j=3 --> v[j] = 0, v[j+1] = 5 => condition true --> swap -->  3 2 1 5 0 0

i=3
>> 0<=j<3
>> no swapping from j=0 to j=2 ==> bool flag remains 'false' --> after completion of while loop , for loop breaks due to (if(!flag) break; condition)

>> The required array: 3 2 1 5 0 0

space complexity: O(1)
>> when i = n-1 then j goes from 0 to n-1
        i = n-2 """            " 0 t0 n-2
        .....                          .
        i = 1     ""      "      0 to 1

        >> 1+2+3+...+n-1 --> sum(1 to n-1) --> n(n-1)/2
Time complexity: O(n2)

>> Try to find optimized solution with O(n) time complexity
*/