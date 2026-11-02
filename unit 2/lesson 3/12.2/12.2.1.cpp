/*
A do-while loop statement is used to execute a section of code once and then repeatedly execute the same section of code as long as a certain condition is true.

Its syntax is similar to the reverse of while loop as shown below: And note the extra ; which we have to provide at the end of while condition.
do {
	statement1; 
	statement2;
	....
} while (condition);
Note: The statements inside the do-while block will be executed once before the condition in the while is evaluated.
The condition is an expression which should always evaluate to either a true or a false value.
If it evaluates to true, the do-while body containing one or more code statements is executed again.
If the expression evaluates to false, the control comes out of the do-while construct.
A do-while loop construct is termed as an exit-controlled loop. In an exit controlled loop first the body of the loop is executed and finally the condition will be checked. If the condition evaluates to true, it automatically transfers the control to the opening brace of the loop. If the condition evaluates to false, the next statement that immediately follows the loop is executed.

In a do-while loop, the statements within the loop are executed at least once.

Below code demonstrates the usage of a do-while loop:
	int value = 4, sum = 0;
	do { // start of do-while loop body
		sum = sum + value;
		value--;
	} while (value > 0);// end of do-while loop body
The condition in the above example is value > 0.
The code inside the do-while loop's block between the opening-brace { and the closing-brace } will be repeatedly executed until the condition evaluates to false.
In our case, since in every iteration the value is decremented using value--;, after four iterations the value will be equal to 0 and the condition value > 0 will evaluate to false.
Click on  to understand the working of a do-while loop.

Complete the below code using do-while loop statement to print numbers from n to 10.


Sample Test Cases
Test case 1
num·:·3	
3	
4	
5	
6
7	
8	
9	
10
Test case 2
num·:·1	
1	
2	
3	
4	
5	
6	
7	
8	
9	
10
*/
#include <iostream>
using namespace std;
int main() {
	int num;
	cout << "num : ";
	// Read the input
	cin >> num;
	do {
		cout << num << "\n";
		num++;
	} while (num <= 10); // Write the condition here
	return 0;
}
