/*
Identify the errors in the given code and correct them.


Sample Test Cases
Test case 1
Character·=·A·and·ASCII·value·=·65	
Character·=·→·and·ASCII·value·=·9	
Character·=·7·and·ASCII·value·=·55
Character·=·
·and·ASCII·value·=·10
Character·=···and·ASCII·value·=·32	
Character·=·-·and·ASCII·value·=·45	
Character·=·%·and·ASCII·value·=·37
*/
#include <iostream>
using namespace std;
int main() {
	char aChar = 'A';
	char tabChar = '\t';
	char digitChar = '7';
	char newLineChar = '\n';
	char spaceChar = ' ';
	char hyphenChar = '-';
	char percentageChar = '%';
	cout << "Character = " << aChar << " and ASCII value = " << int (aChar) << "\n";
	cout << "Character = " << tabChar << " and ASCII value = " << int (tabChar) << "\n";
	cout << "Character = " << digitChar << " and ASCII value = " << int (digitChar) << "\n";
	cout << "Character = " << newLineChar << " and ASCII value = " << int (newLineChar) << "\n";
	cout << "Character = " << spaceChar << " and ASCII value = " << int (spaceChar) << "\n";
	cout << "Character = " << hyphenChar << " and ASCII value = " << int (hyphenChar) << "\n";
	cout << "Character = " << percentageChar << " and ASCII value = " << int (percentageChar) << "\n";
}