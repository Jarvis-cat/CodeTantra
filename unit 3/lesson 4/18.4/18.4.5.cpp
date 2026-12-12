/*
The below sample code is to find the sum of digits of a given number using recursion process.

First let us consider the mathematical solution for the given problem.
The sum of digits of a number 145 can be calculated as sumOfDigits(145) = 5 + 4 + 1 (145 % 10 = 5 + 14 % 10 = 5 + 4 + 1 % 10 = 5 + 4 + 1 + 0).
The sum of digits of a number 27 can be calculated as sumOfDigits(27) = 7 + 2 (27 % 10 = 7 + 2 % 10 = 7 + 2 + 0).
In the similar way sum of digits of a number abc can be calculated as sumOfDigits(abc) = c + b + a (c + ab % 10 = c + b + a % 10 = c + b + a + 0 % 10 = c + b + a).
The recursive formula for sum of digits of a number n is:
sumOfDigits(n) = n % 10 + sumOfDigits(n / 10); if n != 0 (Recursive criteria)
sumOfDigits(n) = 0; if n = 0 (Base criteria)
Fill in the missing code so that it produces the desired output.

Sample Test Cases
Test case 1
Enter·an·integer·value·:·999	
Sum·of·digits·of·given·number·999·=·27⏎
Test case 2
Enter·an·integer·value·:·1234	
Sum·of·digits·of·given·number·1234·=·10
*/
int sumOfDigits(int n) {
	if (n==0 ) { // Fill the condition
		return 0; // Complete the statement
	} else {
		return (n%10) + sumOfDigits(n/10); // Complete the statement
	}
}
