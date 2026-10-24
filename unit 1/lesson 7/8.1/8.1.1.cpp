/*An operator is a special symbol used to manipulate the data. The data items that the operators act upon are called operands.

The operator that works on a single operand is called an unary operator and which works on two operands is known as a binary operator.

C++ language provides many types of operators. They are: Arithmetic, Unary, Relational and equality, Logical, Assignment, Conditional, Bitwise, Scope resolution, Memory management and Special operators.

In C++, we have 5 arithmetic operators:
Operator	Description
+	Used for addition
-	Used for subtraction
*	Used for multiplication
/	Used for division
%	Remainder/Modulus operator for finding remainder
The arithmetic operators are applied on numeric operands. Thus the operands can be integers, floats or characters (Since a character is internally represented by its numeric code).

The remainder operator (%) requires that the both operands be integers and the second operand be non-zero. Similarly the division operator (/) requires that the second operand be non-zero.

The format for usage of arithmetic operator is
operand1 operator operand2
According to C++ coding conventions, a single space should be provided to the left and right of an operator.

Below table demonstrates the use of various arithmetic operators using two variables num1 and num2 of type int with values 10 and 3:
Expression	Result
num1 + num2	13
num1 - num2	7
num1 * num2	30
num1 / num2	3
num1 % num2	1
Fill in the missing code in the given program to find the addition, subtraction, multiplication, division and remainder results of given two integers.

Note: Consider num1 as numerator and num2 as denominator.

Sample Test Cases
Test case 1
Enter·two·integer·values·:·12 13	
Addition·Result·=·25
Subtraction·Result·=·-1
Multiplication·Result·=·156	
Division·Result·=·0	
Remainder·=·12
Test case 2
Enter·two·integer·values·:·35 6	
Addition·Result·=·41
Subtraction·Result·=·29
Multiplication·Result·=·210
Division·Result·=·5
Remainder·=·5
*/
#include <iostream>
using namespace std;
int main() {
	int num1, num2;
	cout << "Enter two integer values : ";
	cin >> num1 >> num2;
	cout << "Addition Result = " << num1 + num2 << endl;
	cout << "Subtraction Result = " << num1 - num2 << endl;
	cout << "Multiplication Result = " << num1 * num2 << endl;
	cout << "Division Result = " << num1 / num2 << endl;
	cout << "Remainder = " << num1 % num2 << endl;
	return 0;
}