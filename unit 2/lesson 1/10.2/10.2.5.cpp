/*
At the time of execution, the program should print the message on the console as:
Enter any character : 
For example, if the user gives the input as W:
Enter any character : W
then the program should print the result as:
W is an alphabet
If the input us given as 7, then print the result as:
7 is not an alphabet
[Hint: The ASCII values of alphabets 'A' to 'Z' are 65 to 90 and 'a' to 'z' are 97 to 122.]

Note: Do use a newline character (\n) at the end.

Sample Test Cases
Test case 1
Enter·any·character·:·s	
s·is·an·alphabet
*/
#include <iostream>
using namespace std;
int main (){
	char any;
	cout << "Enter any character : ";
	cin >> any;
	if ( ( any >='a' && any <= 'z' ) || ( any >='A' && any <='Z' ) ){
		cout << any << " is an alphabet\n";
	}
	else {
		cout << any << " is not an alphabet\n";
	}
	return 0;
}