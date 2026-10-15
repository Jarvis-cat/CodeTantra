/*
Write a program that should print the addition, subtraction, multiplication and division results of two double values in scientific form.

Note: In division the variables num1 is considered as numerator and num2 is considered as denominator. In the remaining operations num1 is the first value and num2 is the second value.


At the time of execution, the program should print the message on the console as:

Enter d1, d2 : 
For example, if the user gives the input as:

Enter d1, d2 : 23.642351 12.869745
then the program should print the result as:

Addition  = 3.651210e+01
Subtraction  = 1.077261e+01
Multiplication  = 3.042710e+02
Division  = 1.837049e+00
Note: Do use the cout with a newline character (\n) at the end.


Sample Test Cases
Test case 1
Enter·d1,·d2·:·23.642351 12.869745	
Addition·=·3.651210e+01	
Subtraction·=·1.077261e+01
Multiplication·=·3.042710e+02	
Division·=·1.837049e+00
*/
#include <iostream>
using namespace std;
int main() {
	double d1, d2;
	cout << "Enter d1, d2 : ";
	cin >> d1 >> d2;
	cout << scientific;
	cout << "Addition = " << d1+d2 << "\n";
	cout << "Subtraction = " << d1-d2 << "\n";
	cout << "Multiplication = " << d1*d2 << "\n";
	cout << "Division = " << d1/d2 << "\n";
	return 0;
}