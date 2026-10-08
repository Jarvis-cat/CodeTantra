/*
In C++, the backslash character \ is used to mark an escape sequence. An Escape Sequence is an escape character \ followed by a normal character. For example: \n or \t.

The presence of the escape character changes the meaning of the character which follows it. For example, when we print the string literal "Hello\tWorld" we would see the result as:
Hello	  World
In the string literal "Hello\tWorld", \t represents the TAB character.

Similarly, if we want to print a double quote inside a double-quoted string literal, we need to escape the double quote by the escape character \. For example:
cout << "Hello \" (Quote)";

Would produce the below output:
Hello " (Quote)

Below are a few points regarding escape sequences:
- Each escape sequence has a unique ASCII value. As shown in the table at the bottom.
- Each and every combination of a escape sequence starts with backslash \.
- Although an escape sequence consists of two characters, it represents a single special character in the given context.

Escape sequences and their ASCII codes:
Character        | Escape Sequence | ASCII value
-----------------|-----------------|------------
Bell             | \a              | 007
Backspace        | \b              | 008
Horizontal tab   | \t              | 009
Vertical tab     | \v              | 011
New line         | \n              | 010
Form feed        | \f              | 012
Carriage return  | \r              | 013
Double Quotation | \"              | 034
Single Quotation | \'              | 039
Question mark    | \?              | 063
Backslash        | \\              | 092
Null             | \0              | 000

See Fill the missing code below.
Use \t and \n in appropriate positions in the give code and print the result as shown in the test case

Hint: The → in the test case represents the tab space.

Sample Test Cases
Test case 1
C→C++Java⏎Python⏎Hadoop⏎
*/

// EscCharacters.cpp
#include <iostream>
using namespace std;
int main() {
	cout << "C\tC++";
	cout << "Java";
	cout << "\nPython\nHadoop\n";
}