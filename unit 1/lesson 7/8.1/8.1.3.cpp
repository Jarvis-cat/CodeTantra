/*
Bitwise operators are used for manipulating data at bit level (binary data).

Bitwise operators can be applied only to the operands of integral type i.e char, int, signed, unsigned and long.

C++ provides the below six bitwise operators:
Operator	Description
&	Bitwise AND
|	Bitwise OR
^	Bitwise exclusive OR (XOR)
<<	Bitwise Left shift
>>	Bitwise Right shift
~	One's Complement
The format for using a Bitwise AND (&) operator is:
operand1 & operand2
where operand1 and operand2 should be of integral type.

It sets a bit to 1 if and only if both the corresponding bits in its operands are 1, and to 0 if the bits differ or both are 0.

For example 1010 & 1100 will result in 1000.

10 ⟹ 1010
& 
12 ⟹ 1100
     -------
       1000 ⟹ 8
     -------
Click on the  button to know the working of a bitwise AND (&) operator.

Fill in the missing code in the given program to read two integer values and apply bitwise AND operator on them (num1 & num2).

Sample Test Cases
Test case 1
Enter·two·integer·values·:·5 3	
Bitwise·AND·result·=·1⏎
Test case 2
Enter·two·integer·values·:·20 7	
Bitwise·AND·result·=·4
*/

#include <iostream>
using namespace std;
int main() {
	int num1, num2, result;
	cout << "Enter two integer values : ";
	cin >> num1 >> num2;
	result = num1 & num2;
	cout << "Bitwise AND result = " << result << "\n";
}