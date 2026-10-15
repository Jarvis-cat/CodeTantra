/*Identify the errors and correct the code.

Sample Test Cases
Test case 1
Given·character·=·9⏎	
Given·character's·ASCII·value·=·57*/

#include <iostream>
using namespace std;
int main() {
	char number = '9';
	cout << "Given character = " << number << "\n";
	cout << "Given character's ASCII value = " << int (number) << "\n";
	return 0;
}