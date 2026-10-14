/*
Write a program to print the subtraction of two long int values.

At the time of execution, the program should print the message on the console as:
Enter two long ints : 
For example, if the user gives the input as:
Enter two long ints : 25 12
then the program should print the result as:
Result = 13
Note: Do use the cout with a newline character (\n) at the end.

Sample Test Cases
Test case 1
Enter·two·long·ints·:·1234567 1234432	
Result·=·135
Test case 2
Enter·two·long·ints·:·199 99	
Result·=·100	
Test case 3
Enter·two·long·ints·:·25 12	
Result·=·13
*/
#include <iostream>
using namespace std;
int main (){
	long int a, b;
	cout << "Enter two long ints : ";
	cin >> a >> b;
	long int c = a - b;
	cout << "Result = " << c << "\n";
	return 0;
}