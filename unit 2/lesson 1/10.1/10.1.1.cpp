/*C++ provides an operator to evaluate conditions. It is called a conditional operator (?:) or a ternary operator.

Ternary operator needs exactly three operands to compute the result.

The syntax for using a ternary operator is:
condition ? expression1 : expression2
The condition should always evaluate to 1 (true) or 0 (false). If the condition evaluates to true, then expression1 is evaluated and its value is returned, otherwise expression2 is evaluated and its value is returned.
Below is an example demonstrating the usage of a conditional operator:
int marks = 75, pass_marks = 50;
(marks > pass_marks) ? cout << "Passed C++ Certification" : cout << "Failed C++ Certification"; 

In the above code, since the condition marks > pass_marks evaluates to true, the expression1 containing the cout statement prints "Passed C++ Certification"

Click on the  button to know the working of a ternary operator.

Fill in the missing code in the given program to understand how a ternary operator works.

Sample Test Cases
Test case 1
Enter·marks·:·65	
Passed·C++·exam	
Test case 2
Enter·marks·:·45	
Failed·C++·exam*/

#include <iostream>
using namespace std;
int main() {
	int marks, pass_marks = 50;
	cout << "Enter marks : ";
	cin >> marks;
	// Read marks
	(marks > pass_marks ) ? cout << "Passed C++ exam\n" : cout << "Failed C++ exam\n";
	// If marks is greaterthan pass_marks then print "Passed C++ exam" otherwise print "Failed C++ exam"
}