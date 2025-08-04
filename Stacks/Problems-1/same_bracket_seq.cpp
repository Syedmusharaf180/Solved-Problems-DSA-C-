// check whether a given same type of bracket sequence is balanced or not.
// For this type of same bracket sequence no stack is required, simply we can use a counter to to checke whether a sequence is balanced or not
// E.g. ( ( ) ) ( ) ( ( )) ,
// logic: when open bracket counter +1 , for closed braket counter -1
// Note: )( )(  => for this sequence at first counter becomes '-1', since it is not balanced but still we get counter as '0'
// therefore always check the counter value, it should be greater than '0' every  time .
#include <iostream>
#include <string>
using namespace std;

bool checkBalanced(string &seq)
{
    int counter = 0;
    for (int i = 0; i < seq.size(); i++)
    {
        if (seq[i] == '(')
        {
            counter++;
        }
        else
        {
            counter--;
        }

        if (counter < 0)
        {
            return 0;
        }
    }

    if (counter == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    // string seq = "(())()(())";
    // string seq = ")())";
    string seq = "())";

    if (checkBalanced(seq))
    {
        cout << "Bracket Seqence is Balanced" << endl;
    }
    else
    {
        cout << "Bracket Sequence is not Balanced" << endl;
    }

    return 0;
}