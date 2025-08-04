/*
Given an array of names of the fruits, you are supposed to sort it in lexicographical order using the selection sort
Input: ["papaya","lime","watermelon","apple","mango","kiwi"]
Output: ["apple","kiwi","lime","mango","papaya","watermelon"]

For string:
for comparsion we use built in function 'strcmp', for swaping we can use 'strcpy'
*/
#include <iostream>
#include <cstring>
using namespace std;

void selectionSort(char fruit[][60], int n)
{

    for (int i = 0; i < n - 1; i++)
    {
        // finding the min element
        int min_index = i;
        for (int j = i + 1; j < n; j++)
        {
            if (strcmp(fruit[min_index], fruit[j]) > 0)
            {
                min_index = j;
            }
        }

        // place the min element at the begining
        if (i != min_index)
        {
            swap(fruit[i], fruit[min_index]);
        }
    }
}

int main()
{
    char fruit[][60] = {"papaya", "lime", "watermelon", "apple", "mango", "kiwi"};

    int n = sizeof(fruit) / sizeof(fruit[0]);

    selectionSort(fruit, n);

    for (int i = 0; i < n; i++)
    {
        cout << fruit[i] << " ";
    }
    cout << endl;
    return 0;
}
