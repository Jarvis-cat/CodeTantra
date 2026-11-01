/*
Below partial code is to verify if the given number is a prime number or not.

A prime number is a positive integer greater than 1, which is not divisible by any other number other than 1 and itself. Examples of a few prime numbers are 2, 3, 5, 7, 11, 13, 17, 19, etc.

Click on  to learn how prime number verification can be performed.

Fill in the missing code so that it produces the desired output.

Sample Test Cases
Test case 1
Enter·any·number·:·5	
The·given·number·5·is·a·prime·number	
Test case 2
Enter·any·number·:·244	
The·given·number·244·is·not·a·prime·number
*/
#include <iostream>
using namespace std;
int main(){
	int n, i = 1, count = 0; // initialize i and count with appropriate values
	cout << "Enter any number : ";
	cin >> n;
	while (i <= n){ // complete the condition to iterate the loop
		if (n%i == 0) { // complete the condition to check the remainder is 0 or not
			count++;
		}
		i++;
	}
	if (count == 2) { // complete the condition to check the count
		cout << "The given number " << n << " is a prime number\n";
	} else {
		cout << "The given number " << n << " is not a prime number\n";
	}
}
