/*
Write a program to check whether the given year is leap year or not.

Use if-else statement and print "__ is a leap year" if year is divisible by 4 or 400. Otherwise, print "__ is not a leap year".

At the time of execution, the program should print the message on the console as:
Enter a year : 
For example, if the user gives the input as:
Enter a year : 1900
then the program should print the result as:
1900 is not a leap year
Note: Do use a newline character (\n) at the end.

Click on  to understand the logic for verifying if the given number is leap year or not.


Sample Test Cases
Test case 1
Enter·a·year·:·1900	
1900·is·not·a·leap·year	
Test case 2
Enter·a·year·:·2016	
2016·is·a·leap·year
*/
#include <iostream>
using namespace std;
int main(){
	int year;
	cout << "Enter a year : ";
	cin >> year;
	if ( ( year % 400 == 0) || ( year % 4 == 0 && year % 100 != 0) ){
		cout << year << " is a leap year\n";
	}
	else {
		cout << year << " is not a leap year\n";
	}
	return 0;
}
