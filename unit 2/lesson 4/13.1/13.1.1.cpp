/*
A for-loop is used to iterate over a range of values using a loop counter, which is a variable taking a range of values in some orderly sequence (e.g., starting at 0 and ending at 10 in increments of 1).

The value stored in a loop counter is changed with each iteration of the loop, providing a unique value for each individual iteration. The loop counter is used to decide when to terminate the loop.

A for-loop construct can be termed as an entry controlled loop.
Below is the syntax of a for-loop :
for (initialization; condition; update) {
    statement(s);
}
The initialization expression initializes the loop counter; it is executed once at the start of the loop.
The loop continues to execute as long as the condition expression evaluates to true.
The update expression is executed after each iteration through the loop, to increment, decrement or change the loop counter.
Example with code :
int i;
for (i = 0; i < 10; i++) {
   cout << i << endl;
}
Above for-loop statement initializes an integer variable i (which is the loop counter) as part of the initialization expression.
In the update section, it increments the variable i by 1 using the post-increment expression i++.
The expression in condition is i < 10. The for-loop keeps on executing the code inside the loop body as long as this condition evaluates to true. And the loop terminates when the condition evaluates to false.
It is a good practice to always keep the loop body (which contains the code to be executed) within an opening-brace { and a closing-brace }.
Click on  to understand the working of a for-loop.

Complete the below code to understand the for-loop syntax and to print numbers from 10 to 20.


Sample Test Cases
Test case 1
10	
11	
12	
13	
14	
15	
16	
17	
18	
19	
20
*/
#include <iostream>
using namespace std;
int main() {
	int i;
	for (i=10; i<=20; i++ ) {
		cout << i << endl;
	}
	return 0;
}
