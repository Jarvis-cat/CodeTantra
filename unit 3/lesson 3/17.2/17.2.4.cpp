/*
A function is invoked to make use of it. The general format of a function call is
function_name(var1, var2 .... varn);
Where var1, var2,..., varn are argument expressions. For a parameter less function, there is no argument in the function call also.

The arguments var1, var2,..., varn in a function call are called as actual arguments.

If a function returns a value, the function call may appear in any expression and the returned value used as an operand in the evaluation of the expression.

Click on the  button to know how to call a function.

Complete the below code and understand how to call user-defined functions.

Sample Test Cases
Test case 1
Amaravathi
Hyderabad
*/
#include <iostream>
using namespace std;
void ap_capital(void);
void ts_capital(void);
int main() {
	// Call the function ap_capital
	ap_capital();
	// Call the function ts_capital
	ts_capital();
}
void ap_capital(void) {
	cout << "Amaravathi\n";
}
void ts_capital(void) {
	cout << "Hyderabad\n";
}
