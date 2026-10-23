/*
Understand the below given steps of explanation, complete the missing code in the code block and familiarize yourself with integer constants.

 Declare an integer variable named number.
 015 is an octal number and its decimal equivalent is = 5 * 80 + 1 * 81 = 5 + 8 = 13.
0x71 is a hexadecimal number and its decimal equivalent is = 1 * 160 + 7 * 161 = 1 + 112 = 113.
 Assign the sum of octal 015, hexadecimal 0x71, and decimal 5 to the number variable.
Use the cout statement to display the result with the following format: "Result = " number.
Make sure to include the necessary header file and any required statements to execute the code successfully.
Please provide your solution by writing the complete C++ code that fulfills the given requirements. Remember to consider the number representations and formatting of the output.

Sample Test Cases
Test case 1
Result·=·131
*/
#include <iostream>
using namespace std;
int main() {
	int number;
	number = 015 + 0x71 + 5;
	// write your code here
	cout << "Result = " << number << "\n";
	return 0;
}