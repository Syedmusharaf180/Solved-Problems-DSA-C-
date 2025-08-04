/*
Design a stack that supports push,pop, top, and retrieving the minimum element in constant time.

Implement the MinStack class:
* MinStack() initializes the stack object.
* void push(int val) pushes the element val onto the stack
* void pop() removes the element on the top of the stack.
* int top() get the top element of the stack.
* int getMin() retrieves the minimum element in the stack.

You must implement a solution with O(1) time complexity for each function.
Assumption: Methods pop, top and getMin operations will always be called on non-empty stacks.
*/

/*
(refer video lecter no. 56)
--> getMin() in O(1)
> In general we can use another temporary stack to obtain the min element in O(n) time and space complexity.

> Another method where we can get O(1)
*> Using one single stack, (x < min) --> we update min to x  i.e. x - min < 0
> Here we assume this only for positive elements pushing onto the stack.
> The negative number indicate, it is when the "min" element got updated while pushing the elements onto the stack
> This techinque is not applicable for -ve incoming elements.
> x - min(old) = y , "y" is present in the stack, current min value is "x", so while poping the elements form stack we can find old min easily i.e. min(old) = x - y

*> For handling negative incoming elements:
> every time push (x-min) onto the stack instead of original element.
> since  x-min = y , when x < min --> x-min < 0 ---> here min gets updated to x , and a -ve value is push onto the stack
> x > min ---> x-min > 0 , here the min remains same and only we push x-min(i.e. positive value) onto the stack.
> "x - old min = y"
> Here the stack doesn't store the actual incoming values rather it stores "x-min", where -ve value indicates min got updated and +ve indicates no min updated
> when we pop the values from the stack we can easily track the old minimum by computing "min(old ) = x - y", where x is the current min and y is the current top element of the stack.
> The get the original element on the top of stack, we can find using  "original push element = min + top"
> Uisng this approach we can implement the getMin() in time complexity O(1) and space complexity O(n)
*/