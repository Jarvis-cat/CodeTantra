/*
Whenever we attempt to assign a negative number to an unsigned int ( For eg: unsigned int num = -1;) the compiler does not flag it as an error. Instead it will automatically convert the negative number to a positive number as shown below:
unsigned int num = -1;
The value stored in num = unsigned int maximum_value + 1 - num;
The final value in num = 4294967295 (in a 32-bit processing system)
Fill in the missing code in the given program.

Sample Test Cases
Test case 1
Given·signed·values·are·-20·and·20
Given·unsigned·values·are·4294967295·and·1
*/

#include <iostream>
using namespace std;
int main() {
	signed int number1 = -20, number2 = 20;
	unsigned int number3 = -1, number4 = 1;
	cout << "Given signed values are " << number1 << " and " << number2 << "\n"; // Fill in the missing code to print number1, number2
	cout << "Given unsigned values are " << number3 << " and " << number4 << "\n"; // Fill in the missing code to print number3, number4
}