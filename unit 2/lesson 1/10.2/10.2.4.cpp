/*
Write a C++ program which uses an if-else statement to verify and print if the given number is an odd or an even.

At the time of execution, the program should print the message on the console as:
n : 
For example, if the user gives the input as 10:
n : 10
then the program should print the result as:
10 is even
If the input is given as 35, then the program should print the result as :
35 is odd
Click on  to understand the logic of finding if the given number is even or odd.

Note: Do use a newline character (\n) at the end.

Sample Test Cases
Test case 1
n·:·12	
12·is·even·	
Test case 2
n·:·33	
33·is·odd
*/
#include <iostream>
using namespace std;
int main (){
	int n;
	cout << "n : ";
	cin >> n;
	if (n%2 == 0){
		cout << n << " is even \n";
	}
	else{
		cout << n << " is odd\n";
	}
	return 0;
}