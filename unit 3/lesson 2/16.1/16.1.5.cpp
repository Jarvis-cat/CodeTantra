/*
The C++ string class provides member functions to perform various string operations. Two useful functions are append() and compare(), which are used to concatenate and compare strings, respectively.



1. Concatenating Strings Using append()
The append() member function is used to add the contents of one string to the end of another string.
Syntax:

string1.append(string2);
Here, string1 and string2 are two string objects. The contents of string2 are added to the end of string1, and the updated string is stored in string1.



For example, if string1 contains "Hello" and string2 contains "World", the statement string1.append(string2); changes string1 to "HelloWorld". If a space is required between the words, it can be included in either string.



2. Comparing Strings Using compare()
The compare() member function is used to compare two strings based on the lexicographical order of their characters. It returns an integer value indicating the result of the comparison.
Syntax:

variable = string1.compare(string2);
Here, string1 and string2 are two string objects, and variable stores the integer result of the comparison.



The comparison is based on the character values and their order, rather than simply on the lengths of the strings.



The result is interpreted as follows:

If compare() returns 0, both strings are equal.
If compare() returns a negative value, string1 comes before string2 in lexicographical order.
If compare() returns a positive value, string1 comes after string2 in lexicographical order.
The exact positive or negative value returned is not guaranteed; only its sign indicates the comparison result.



Click on the  button to know the working of different string functions.


Understand the given comments and complete the code below to demonstrate the use of the append() and compare() member functions of the C++ string class.


Sample Test Cases
Test case 1
Enter·first·string·:·India	
Enter·second·string·:·Hindustan	
The·string·India·is·higher·than·the·string·Hindustan	
The·concatenated·string·=·IndiaHindustan
*/
#include <iostream>
#include <string>
using namespace std;
int main() {
	string str1, str2;
	int i;
	cout << "Enter first string : ";
	// Read str1
	getline(cin,str1);
	cout << "Enter second string : ";
	// Read str2
	getline(cin,str2);
	i = str1.compare(str2); // Compatre str1 and str2
	if ( i==0) { // Write the condition here
		cout << "The given two strings are equal\n";
	} else if (i>0 ) { // Write the condition here
		cout << "The string " << str1 << " is higher than the string " << str2 << endl;
	} else {
		cout << "The string " << str2 << " is higher than the string " << str1 << endl;
	}
	// Concatenate str1 and str2
	str1.append(str2);
	cout << "The concatenated string = " << str1 << endl;
}
