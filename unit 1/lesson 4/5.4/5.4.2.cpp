/*
Write a program to print the multiplication of two short int values.



Print the output as shown in the test cases Note: Do use the cout with a newline character (\n) at the end.


Sample Test Cases
Test case 1
Enter·two·short·integers·:·9 9	
Product·=·81
Test case 2
Enter·two·short·integers·:·2 9	
Product·=·18
*/

#include <iostream>
using namespace std;
int main() {
	short int n1,n2;
	cout << "Enter two short integers : ";
	cin >> n1 >> n2;
	cout << "Product = " << n1*n2 << "\n";
	return 0;
}
