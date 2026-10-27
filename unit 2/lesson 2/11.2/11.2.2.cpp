/*
A switch statement is used to change the control flow of a program execution through multiple paths depending on an expression's value.

The below code demonstrates how to use a switch-case construct to print the corresponding English words for the digits (1 to 9) read from the standard input.

One way is to write a long nested if-else-if for the 10 numbers or the other way is to use a switch-case statement.

Click on  to understand the working of switch-case construct.

Go through the given live demo which demonstrates the usage of switch statement and write the code to print the English word of the given number between 1 to 9.

Sample Test Cases
Test case 1
Enter·a·number·:·31	
31·is·not·in·the·range·1·to·10
Test case 2
Enter·a·number·:·3	
Three
*/
#include <iostream>
using namespace std;
int main(){
	int num;
	cout << "Enter a number : ";
	cin >> num;
	switch (num){
		case 1:
			cout << "One\n";
			break;
		case 2:
			cout << "Two\n";
			break;
		case 3:
			cout << "Three\n";
			break;
		case 4:
			cout << "Four\n";
			break;
		case 5:
			cout << "Five\n";
			break;
		case 6:
			cout << "Six\n";
			break;
		case 7:
			cout << "Seven\n";
			break;
		case 8:
			cout << "Eight\n";
			break;
		case 9:
			cout << "Nine\n";
			break;
		case 10:
			cout << "Ten\n";
			break;
		default:
			cout << num << " is not in the range 1 to 10\n";
	}
	return 0;
}
