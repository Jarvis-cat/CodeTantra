/*
Write a program to read two integer values and an arithmetic operator, depending on the operator perform different arithmetic operations.



If integer values 2 and 3 are given with operator +, then the output should be 2 + 3 = 5.



If integer values 6 and 3 are given with operator /, then the output should be 6 / 3 = 2.



If other than arithmetic operator is given, then display "Error! Operator is not correct".



At the time of execution, the program should print the message on the console as:

Enter two integer values : 
For example, if the user gives the input as:

Enter two integer values : 12 10
Next, the program should print the message on the console as:

Enter an arithmetic operator : 
For example, if the user gives the input as:

Enter an arithmetic operator : +
then the program should print the result as:

12 + 10 = 22
Note: Do use newline character (\n) at the end.


Sample Test Cases
Test case 1
Enter·two·integer·values·:·12 13	
Enter·an·arithmetic·operator·:·+	
12·+·13·=·25	
Test case 2
Enter·two·integer·values·:·5 8	
Enter·an·arithmetic·operator·:·*	
5·*·8·=·40
Test case 3
Enter·two·integer·values·:·123 12	
Enter·an·arithmetic·operator·:·%	
123·%·12·=·3
Test case 4
Enter·two·integer·values·:·67 89	
Enter·an·arithmetic·operator·:·#	
Error!·Operator·is·not·correct
*/
#include <iostream>
using namespace std;
int main(){
	int a,b;
	char op;
	cout << "Enter two integer values : ";
	cin >> a >> b;
	cout << "Enter an arithmetic operator : ";
	cin >> op;
	switch (op){
		case '+':
			cout << a << " + " << b << " = " << (a+b) << "\n";
			break;
		case '-':
			cout << a << " - " << b << " = " << (a-b) << "\n";
			break;
		case '*':
			cout << a << " * " << b << " = " << (a*b) << "\n";
			break;
		case '/':
			cout << a << " / " << b << " = " << (a/b) << "\n";
			break;
		case '%':
			cout << a << " % " << b << " = " << (a%b) << "\n";
			break;
		default:
			cout << "Error! Operator is not correct\n";
	}
	return 0;
}
