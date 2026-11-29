/*
Fill in the missing code in the given program to find the length of a given string.

In the main() function initialize a variable i to 0, use a loop to iterate from first character to the last character of a string.

The last character in a string is always a Null ('\0') character. So the condition part of the loop can be written by depending on Null ('\0') character.

In the loop, value of i is incremented every time when a character is counted. Finally print the value of i as the length of the string.

Click on the  button to know how to find the length of a string by using a sample code.

Sample Test Cases
Test case 1
Enter·a·string·:·CodeTantra	
The·length·of·the·string·CodeTantra·is·10
*/
#include <iostream>
using namespace std;
int main() {
	char ch[50];
	int i;
	cout << "Enter a string : ";
	cin.getline(ch,50); // Complete the statement
	for (i=0;ch[i]!='\0';i++){ // Write the initializtion, condition and increment part in for loop
		
	}
	cout << "The length of the string " << ch << " is " << i << endl;
}
