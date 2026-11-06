/*
Fill in the missing code in the below code which will find out the factorial of a given number.



Factorial of a non-zero positive integer n, denoted by n!, is the product of all positive integers less than or equal to n. For example, 5! = 5 * 4 * 3 * 2 * 1 = 120.



The main() function declares an integer variable factorial and initializes it to 1, which it will use to store the computed factorial value. It uses a for-loop to iterate from 2 to n multiplying the loop counter in each iteration with factorial and storing the product again in factorial.


Sample Test Cases
Test case 1
Enter·a·non-zero·positive·integer·:·5	
Factorial·of·5·=·120	
Test case 2
Enter·a·non-zero·positive·integer·:·8	
Factorial·of·8·=·40320
*/
#include <iostream>
using namespace std;
int main() {
	int i, n, factorial = 1;
	cout << "Enter a non-zero positive integer : ";
	cin >> n;
	for (i=2; i <= n; i++) {
		factorial = factorial * i;
	}
	cout << "Factorial of " << n << " = " << factorial << endl;
}
