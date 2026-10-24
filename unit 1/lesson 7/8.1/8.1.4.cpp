/*The syntax for using a Bitwise OR (|) operator is
operand1 | operand2
where operand1 and operand2 should be of integral type.

It sets a bit to 1 if one or both of the corresponding bits in its operands is 1, and to 0 if both of the corresponding bits is 0.

For example 1010 | 1100 will result in 1110.

10 ⟹ 1010
| 
12 ⟹ 1100
     -------
       1110 ⟹ 14
     -------
Click on the  button to know the working of a bitwise OR (|) operator.

The syntax for using a Bitwise XOR (^) operator is
operand1 ^ operand2
where operand1 and operand2 should be of integral type.

It sets the bit to 1 where the corresponding bits in its operands are different, and to 0 if they are the same.

For example 1010 ^ 1100 will result in 0110.

10 ⟹ 1010
^ 
12 ⟹ 1100
     -------
       0110 ⟹ 6
     -------
Click on the  button to know the working of a bitwise XOR (^) operator.

Fill the missing code to read two integer values and apply bitwise OR, XOR on them (num1 | num2) and (num1 ^ num2).

Sample Test Cases
Test case 1
Enter·two·integer·values·:·10 9	
Bitwise·OR·result·=·11	
Bitwise·XOR·result·=·3	
Test case 2
Enter·two·integer·values·:·25 4	
Bitwise·OR·result·=·29	
Bitwise·XOR·result·=·29
*/
#include <iostream>
using namespace std;
int main() {
	int num1, num2, result1, result2;
	cout << "Enter two integer values : ";
	cin >> num1 >> num2;
	result1 = (num1 | num2);
	cout << "Bitwise OR result = " << result1 << "\n";
	result2 = (num1 ^ num2);
	cout << "Bitwise XOR result = " << result2 << "\n";
}