/*
In C++, strings can be handled in two ways: using C-style character arrays and using the C++ string class.



C-style string functions such as strlen() and strcpy() are available in both C and C++. These functions operate on character arrays terminated by the null character '\0'. In C++, they can be used by including the <cstring> header.



The C++ string class provides its own member functions to perform similar operations more conveniently. These functions are available through the <string> header.



In this program, the length() and copy() member functions of the C++ string class are used to find the length of a string and copy its characters into a character array.



Finding the Length of a String
The length() member function returns the number of characters present in a string. The terminating null character is not included in the count.
Syntax:

string_variable.length();
For example, if the string is "Hello", the expression str.length() returns 5 because the string contains five characters.



Copying Characters from a String
The copy() member function copies a specified number of characters from a C++ string into a character array.
Syntax:

string_variable.copy(destination, count, position);
Here, destination is the character array where the characters are copied, count specifies the maximum number of characters to copy, and position specifies the starting position in the source string. The position argument is optional and defaults to 0.



Unlike the C-style strcpy() function, copy() does not automatically append the null character '\0' to the destination array. Therefore, if the destination is intended to be used as a C-style string, a null character must be added separately.


Understand the given comments and complete the code to demonstrate how the length() and copy() member functions are used to find the length of a string and copy its characters into a character array.


Sample Test Cases
Test case 1
Enter·a·string·:·Amaravathi	
The·length·of·the·string·is·:·10	
The·copied·string·=·Amaravathi
*/
#include <iostream>
#include <string>
using namespace std;
int main() {
	string str2;
	char str1[100];
	cout << "Enter a string : ";
	getline(cin,str2);
	cout << "The length of the string is : " << str2.length() << endl; // print the length of str2 using length()
	// copy str2 to str1 using copy() and add the null character
	int len = str2.copy(str1,str2.length(),0);
	str1[len]='\0';
	cout << "The copied string = " << str1 << endl; // Print str1
}
