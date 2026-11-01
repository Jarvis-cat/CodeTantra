/*
The below sample code is to check whether the given number is an armstrong number or not.

An armstrong number is a number that is the sum of its own digits raised to the power of number of digits that make up the original number.

For example, if the given number is 153, the total number of digits are 3, and the sum of cubes of each digit (13 + 53 + 33) is equal to the same number 153. Such a number is known as an armstrong number.

Similarly,
9 = 91 = 9
371 = 33 + 73 + 13 = 27 + 343 +1 = 371
8208 = 84 + 24+04 + 84 = 4096 + 16 + 0 + 4096 = 8028

Click on  to learn how to verify if the given number is an armstrong number or not.

Fill in the missing code in the below program to produce the desired result.

Sample Test Cases
Test case 1
Enter·a·number·:·153	
The·given·number·153·is·an·armstrong·number	
Test case 2
Enter·a·number·:·9	
The·given·number·9·is·an·armstrong·number	
Test case 3
Enter·a·number·:·407	
The·given·number·407·is·an·armstrong·number
*/
#include <iostream>
using namespace std;
int main() {
	int number, temp, remainder, i, power, digits = 0, sum = 0;
	cout << "Enter a number : ";
	cin >> number;
	temp = number;
	while (temp > 0) { // Write the condition to count the total number of digits in a given number
		digits++;
		temp = temp / 10;
	}
	temp = number;
	while (number > 0) { // Write the condition
		remainder = number % 10;
		i = 1;
		power = 1;
		while (i <= digits) { // Write the condition to find the powers of each digit
			power = power * remainder;
			i++;
		}
		sum = sum + power;
		number = number / 10;
	}
	if (sum == temp) {
		cout << "The given number " << temp << " is an armstrong number\n";
	} else {
		cout << "The given number " << temp << " is not an armstrong number\n";
	}
}
