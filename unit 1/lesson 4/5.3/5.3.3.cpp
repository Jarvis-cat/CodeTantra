/*
Write a program to find the addition of two integer values.

Print the output as shown in the test cases. Note: Do use the cout with a newline character (\n) at the end.

Sample Test Cases
Test case 1
Enter·n1·n2·:·5 8	
Sum·of·5·and·8·=·13	
Test case 2
Enter·n1·n2·:·15 23	
Sum·of·15·and·23·=·38
*/
#include <iostream>
using namespace std;
int main() {
	int n1,n2;
	cout << "Enter n1 n2 : ";
	cin >> n1 >> n2;
	int c = n1 + n2;
	cout << "Sum of " << n1 << " and " << n2 << " = " << c << "\n";
	return 0;
}