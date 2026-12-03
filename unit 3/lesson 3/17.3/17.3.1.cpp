/*
An argument is an expression which is passed to a function by its caller in order for the function to perform its task. It is an expression in the comma-separated list bound by the parentheses in a function call expression.

A function may be called by a portion of the program with some arguments and these arguments are known as actual arguments (or) original arguments.

Actual arguments are local to that particular function. These variables are placed in the function declaration and function call. These arguments are defined in the calling function.

The parameters are variables defined in the function to receive the arguments.

Formal parameters are parameters which are present in the function definition.

Formal parameters are available only within the specified function. Formal parameters belong to the called function.

Formal parameters are also local variables to the function. So, formal parameters occupy memory when the function execution starts and they are destroyed when the function execution is completed.

Let us consider the example below:
#include <iostream>
using  namespace std;
int add(int, int);
int main() {
	int a = 10, b = 20;
	cout << "Sum of two numbers = " << add(a, b) << endl; // variables a, b are called actual arguments
}
int add(int x, int y) { // variables x, y are called formal parameters
	return x + y;
}
In the above code whenever the function call add(a, b) is made, the execution control is transferred to the function definition of add().

The values of actual arguments a and b are copied to the formal arguments x and y respectively.

The formal parameters x and y are available only within the function definition of add(). After the completion of execution of add(), the control is transferred back to the main() function.

Click on the  button to know the usage of formal and actual arguments.

Complete the below code to find the sum of n natural numbers and understand the usage of formal and actual arguments.

Sample Test Cases
Test case 1
Enter·an·integer·value·:·4	
Sum·of·4·natural·numbers·=·10
*/
#include <iostream>
using namespace std;
int sum(int);
int main() {
	int number;
	cout << "Enter an integer value : ";
	cin >> number;
	cout << "Sum of " << number << " natural numbers = " << sum(number) << endl;
}
int sum(int value) {
	int sum= 0;
	for (int i = 0; i <= value; i++ ){
		sum = sum + i;
	}
	return sum;
}
