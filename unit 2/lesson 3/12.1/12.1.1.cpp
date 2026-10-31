/*
Most of the programming languages provide a special construct/statement using which we can repeatedly execute one or more statements as long as a condition is true. In C++, we have while, do-while and foras the three main looping constructs or statements.

Below is a general syntax for using a while statement:
while (condition) {
	statement_1;
	statement_2;
	.... 
}
The block of code inside the opening and closing brace which follows the while-statement is called the while-loop body.

A while statement is used to execute some code repeatedly as long as a condition evaluates to true.

The condition is an expression which should always evaluate to either true or false.
If it evaluates to true, the body containing one or more code statements is executed.
If the expression evaluates to false, the control skips executing the while-loop body.
The while-loop construct is also referred to as an entry controlled loop. Meaning, first the condition is evaluated and only if the condition evaluates to true the body of the loop is executed. After executing the body the control is automatically transferred back to the condition and the process continues until the condition evaluates to false.

Click on  to understand the working of a while-loop.

Understand the above concept and complete the below code which uses a while-loop to read multiple numbers from standard input and prints their sum when the sum exceeds 100. Prin the result as shown in the teset cases.

Sample Test Cases
Test case 1
Enter·a·number·:·100	
Enter·a·number·:·12	
The·total·of·given·numbers·is·:·112⏎	
Test case 2
Enter·a·number·:·999	
The·total·of·given·numbers·is·:·999
*/

#include <iostream>
using namespace std;
int main() {
	int total = 0;
	int num;
	while (total <= 100) { // Write your condition here
		cout << "Enter a number : ";
		cin >> num;
		total = total + num;
		// Write your code here
	}
	cout << "The total of given numbers is : " << total << endl; // Print total
}

