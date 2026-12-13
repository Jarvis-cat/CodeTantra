/*
Write a program to find the factorial of a given number using recursion process.

The recursive formula for factorial is:
n! = n * (n - 1)!; if n > 0 (Recursive criteria)
n! = 1; if n = 0 (Base criteria)
At the time of execution, the program should print the following messages one by one on the console as:
Enter an integer : 
For example, if the user gives the input as:
Enter an integer : 5
then the program should print the result as:
Factorial of 5 is : 120
Note: Do use the cout with a newline character to display the output.

Sample Test Cases
Test case 1
Enter·an·integer·:·7	
Factorial·of·7·is·:·5040⏎	
Test case 2
Enter·an·integer·:·8	
Factorial·of·8·is·:·40320⏎	
Test case 3
Enter·an·integer·:·3	
Factorial·of·3·is·:·6
*/

long int factorial(long int n) {
	if (n==0){
		return 1;
	}else{
		return n*factorial(n-1);
	}
	
}
