/*
The below sample code is to find the product of a given two numbers using recursion process.

First let us consider the mathematical solution for the given problem.
The product of 4 and 3 can be calculated as 4 * 3 = 4 + 4 + 4 (Adding number 4 by 3 times).
The product of 15 and 2 can be calculated as 15 * 2 = 15 + 15 (Adding number 15 by 2 times).
In the similar way product of a number m and n can be calculated as m * n = m + m + .... n times (Adding number m by n times).
The recursive formula for product of m and n is:
product(m, n) = m + product(m, n-1); if n != 0 (Recursive criteria)
product(m, n) = 0; if n = 0 (Base criteria)
product(m, n) = product(n, m); if m < n (for less repetitions)
Fill in the missing code so that it produces desired output.

Sample Test Cases
Test case 1
Enter·two·integer·values·:·3 5	
Product·of·3·and·5·:·15	
Test case 2
Enter·two·integer·values·:·12 8	
Product·of·12·and·8·:·96*/

int product(int m, int n) {
	if (m==0||n==0) { // fill the condition part
		return 0; // Complete the return statement
	} else if (n==1) { // fill the condition part
		return m; // Complete the return statement
	} else {
		return m+ product(m,n-1); // Complete the return statement
	}
}
