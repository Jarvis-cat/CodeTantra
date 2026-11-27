/*
The if statement tells a program to execute a certain section of code only if a particular test evaluates to true. if (expression) {statement}.

Below is a sample code which uses a if statement:
if (marks > 75) {
	cout << "User secured distinction.\n";
}
An if statement will execute its block only when condition evaluates to 1 (true).

We can also conditionally execute another block when the condition evaluates to 0 (false) using the else construct. The else construct must be attached to an if, hence together they are referred to as if-else construct.

The if-else statement provides two different paths of execution depending on the result of the condition.

Below is the general syntax for the if-else statement :
if (expression) {
	statement-1;
} else {
	statement-2;
}
Below is an example with code:
if (marks > 75) {
	cout << "User secured distinction.\n";
} else {
	cout << "User did not secure distinction.\n";
}
Click on  to understand the working of an if-else construct.

Follow the below steps and complete the code to familiarize yourself withif-else statement
Take marks as input from the user
If given marks are > 75 print Distinction
else print Not distinction

Sample Test Cases
Test case 1
Enter·marks·:·86	
Distinction.
Test case 2
Enter·marks·:·56	
Not·distinction.
*/

#include <iostream>
using namespace std;
int main(){
	int marks;
	cout << "Enter marks : ";
	cin >> marks ;
	if (marks > 75){
		cout << "Distinction.\n";
	}
	else {
		cout << "Not distinction.\n";
	}
	return 0;
}