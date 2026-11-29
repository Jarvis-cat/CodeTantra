/*
A string is a one-dimensional array of characters terminated by a NULL ('\0') character. It can be read as a single entity, unlike other types of arrays.

The function gets() is used to read a string from the standard input device until a newline is encountered.

The function gets() reads a string until a newline or EOF is encountered. When the newline character is encountered, it is replaced by the delimiter ’\0’ at the end of the string.

The format of gets() function is char * gets(char *str);

The function puts() is used to display the string which contains whitespace characters on the console.

The function puts() displays the string on the console. The delimiter character ‘\0’ of the string is automatically converted into a newline character ‘\n’ when the string is displayed.

The format of puts() function is int puts(char *str)

The gets() and puts() are the library functions and they are included in the header file stdio.h.

Click on the  button to know how gets() and puts() are working on strings.

Complete the given code and understand about the functions gets() and puts().

Sample Test Cases
Test case 1
Enter·your·name·:·CodeTantra	
Your·name·is·:·CodeTantra
*/
#include <iostream>
#include <stdio.h>
using namespace std;
int main() {
	char name[50];
	cout << "Enter your name : ";
	gets(name);
	cout << "Your name is : ";
	puts(name);
}
