// It is also based on 'Divide And Conquer'
// divide problems into sub problems
// conquer(solve) the sub problems
// combine solutions of subproblems

// pick 'pivot' element,(here we considered the last element) such that we place it at it's correct position and left side element are less than it and right side one's are at greater than the pivot
// now start partition around pivot element, i.e. start --> pivot-1, pivot+1, last
// then recursively sort these partitions using quick sort algorithm

/*
How to choose pivot element:
> last element, first element, median, random
--> This choosing impacts the complexity of qucik sort*/
/*
pseudo code:

> i --> insert element at the beginning < piovt  (here the i should be pointing before the beginning of an array)
> j --> find elements < pivot

partition(arr,first,last)
{
    pivot = arr[last]
    i = first - 1

    form j=first to last-1{
         if(arr[j] < pivot)
            i++
            swap(arr[i],arr[j])
    }
    swap(arr[i+1],arr[last])  // here arr[last] is pivot and in this step we are placing the pivot at it's correct position

    return i+1;  // returning the position of pivot element
}

QuickSort(arr, first, last)  // first =0, last = n-1
{
    // base case
    if(first >= last)
    {
        return ;
        // when arr has single element or no element
    }

    pi = partition(arr,first,last)  // it places the pivot element in  it's correct position and returns the index of pivot element after placing in the correct position
    QuickSort(arr,first,pi-1)
    QuickSort(arr,pi+1,last)

}

*/

#include <iostream>
using namespace std;

int partition(int arr[], int first, int last)
{
    int pivot = arr[last];
    int i = first - 1; // for inserting eleemnts < pivot and for knowning the index of pivot

    for (int j = first; j < last; j++)
    {
        if (arr[j] < pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    // now i is pointing to the last element < pivot
    // correct position for pivot will be --> "i+1"
    swap(arr[i + 1], arr[last]); // arr[last] is pivot element

    return i + 1;
}

void QuickSort(int arr[], int first, int last)
{

    // base case
    if (first >= last)
    {
        return;
    }

    int pi = partition(arr, first, last); // it returns the index of the pivot element
    QuickSort(arr, first, pi - 1);
    QuickSort(arr, pi + 1, last);
}

int main()
{
    int arr[] = {18, 12, 30, 16, 35, 20};
    int n = sizeof(arr) / sizeof(arr[0]);

    QuickSort(arr, 0, n - 1);

    for (int val : arr)
    {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}

/*
Best case T.C: it occurs when choose the pivot element that it divides the array into two equal halves.
                E.g. arr = [5,3,4,1,2], here median is '3', choosing this would results in best case t.c
                => sorted arr: [1,2,3,4,5]  --> in general here the 'n' operations are carried out to sort this arr

--> T(n) = 2T(n/2) + n
> using master's theorem  the t.c. for best case would be : O(nlogn)

Worst Case T.C. : suppose the arr is already sorted.
--> T(n) = T(n-1) + n
--> T(n-1) = T(n-2) + n-1
--> .
    .
--> T(1) = 1
> T(n) = n+ n-1 + n-2 + ... +1
       = sum of natural no. from 1 to n
       = n(n+1)/2
> T.c : O(n^2)

--> Space Complexity: this is a inplace sorting algorithm, no extra space is taken only recursive call would take some space in stack
> in worst case: O(n)

> Since finding median element quires sorting, so it is not feasible to implement sorting before applying quick sort . It doesn't make any sense of sorting. So, we can choose the random element from an array.
> avoid choosing max, min elements as pivot.
--> Randomised pivot:
        pivot = first + rand()%(last-first+1)

        ( rand() --> this function gives random values in c+)

**> Quick sort is not a stable sorting algorithm because we swap the elements in partition function according to pivot element position.
> Application: 1. Used where memory is a concern, coz it doesn't use extra space
               2. inbuilt sorting algorithms use qucik sort only

> Merge Vs Quik sort:
-> for larger data set
->  where stable sorting is requried  there used
-> used in linked list

> QS:
-> smaller datasets
-> unstable
-> new memory is costly there used.
*/