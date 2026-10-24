/*The syntax for using a bitwise left-shift (<<) operator is:
operand1 << operand2
where operand1 should be of integral type and operand2 should also be an integral number which indicates the number of positions that should be shifted left in operand1.

The value of number << bitstobeshifted is number left-shifted by bitstobeshifted bit positions. This is equal to multiplying operand1 by 2bitstobeshifted.

The below two examples show the usage of bitwise left-shift operator (<<) on decimal 3:
Decimal 3 in binary is 11.
Hence, 11 << 1 will result in 110, i.e, 3 << 1 = 3 X 21 = 6.
Similarly, 11 << 2 will result in 1100, i.e, 3 << 2 = 3 X 22 = 12.

Click on the  button to know the working of a bitwise left-shift (<<) operator.

The syntax for using a bitwise right-shift (>>) operator is:
operand1 >> operand2
where operand1 should be an integral type and operand2 should also be an integer which indicates the number of bits that should be shifted right in operand1.

The value of number >> bitstobeshifted is number right-shifted by bitstobeshifted bit positions while preserving the sign. The resulting value is equal to the rounded up value of number / 2bitstobeshifted.

For non-negative values of number, this is equivalent integer division, i.e. number / 2bitstobeshifted.

The below two examples show the usage of bitwise right-shift operator (>>) on decimal 15:
Decimal 15 in binary is 1111.
Hence, 1111 >> 1 will result in 111, i.e, 15 >> 1 = 15 / 21 = 7.
Similarly 1111 >> 2 will result in 11, i.e, 15 >> 2 = 15 / 22 = 3.
Click on the  button to know the working of a bitwise right-shift (>>) operator.

Fill the missing code to read two integer values and apply bitwise left shift, right shift operators on them.

Sample Test Cases
Test case 1
Enter·two·integer·values·:·9 2	
Bitwise·Left·shift·result·=·36	
Bitwise·Right·shift·result·=·2	
Test case 2
Enter·two·integer·values·:·15 4	
Bitwise·Left·shift·result·=·240	
Bitwise·Right·shift·result·=·0
*/
#include <iostream>
using namespace std;
int main() {
	int num1, num2, result1, result2;
	cout << "Enter two integer values : ";
	cin >> num1 >> num2;
	result1 = num1 << num2;
	result2 = num1 >> num2;
	cout << "Bitwise Left shift result = " << result1 << "\n";
	cout << "Bitwise Right shift result = " << result2 << "\n";
	return 0;
}