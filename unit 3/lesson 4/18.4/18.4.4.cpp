/*
The below sample code is to find the sum of n natural numbers using recursion process.

First let us consider the mathematical solution for the given problem.
The sum of 4 natural numbers can be calculated as sum(4) = 4 + 3 + 2 + 1 (Adding numbers from 4 to 1).
The sum of 7 natural numbers can be calculated as sum(7) = 7 + 6 + 5 + 4 + 3 + 2 + 1 (Adding numbers from 7 to 1).
In the similar way sum of n natural numbers can be calculated as sum(n) = n + (n - 1) + .... + 1 (Adding numbers from n to 1).
The recursive formula for sum of n natural numbers is:
sum(n) = n + sum(n-1); if n != 1 (Recursive criteria)
sum(n) = 1; if n = 1 (Base criteria)
Fill in the missing code so that it produces the desired result.

Sample Test Cases
Test case 1
Enter·value·of·n·:·5	
Sum·of·5·natural·numbers·=·15
Test case 2
Enter·value·of·n·:·11	
Sum·of·11·natural·numbers·=·66
*/
int sum(int n) {
	if (n==1 ) { // Fill the condition
		return 1 ; // Complete the return statement
	} else {
		return n+ sum(n-1); // Complete the return statement
	}
}
