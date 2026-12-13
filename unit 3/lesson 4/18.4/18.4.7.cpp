/*
The below sample code is to find the gcd (Greatest Common Divisor) of a given two numbers using recursion process.

The greatest common divisor (gcd) of two or more integers, when at least one of them is not zero, is the largest positive integer that is a divisor of both numbers.

For example, the gcd(8, 12) is 4.

First let us consider the mathematical solution for the given problem.
The gcd of two numbers 54, 24 can be calculated as gcd(54, 24) = gcd(24, 54 % 24) = gcd(24, 6) = 6.
The gcd of two numbers 27, 18 can be calculated as gcd(27, 18) = gcd(18, 27 % 18) = gcd(18, 9) = 9.
The recursive formula for gcd of two numbers a and b is:
gcd(a, b) = b; if a % b == 0 (Base criteria)
gcd(a, b) = gcd(b, a % b); otherwise (Recursive criteria)
Click on the  button to know how the gcd function works with recursion process.

Fill in the missing code so that it produces the desired result.

Sample Test Cases
Test case 1
Enter·two·integer·values·:·15 12	
The·gcd·of·two·numbers·15·and·12·=·3	
Test case 2
Enter·two·integer·values·:·234 540	
The·gcd·of·two·numbers·234·and·540·=·18
*/
int gcd(int a, int b) {
	if ( a%b == 0) { // Fill the condition
		return b;// Complete the statement
	} else {
		return gcd(b,a%b); // Complete the statement
	}
}
