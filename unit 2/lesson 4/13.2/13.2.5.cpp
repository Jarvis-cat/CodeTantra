/*
The goto construct causes an unconditional transfer of execution control from the current location to any other labelled location.

The syntax of forward goto statement is
goto Label;
.....
....
Label:
....
....
The syntax of backward goto statement is
Label:
.....
....
goto Label;
....
....
In the above syntax Label is an identifier (meaning a name) and not a number. The same name used for a label should not be used for declaring an identifier of any other type between the current label and its goto statement.

The compiler identifies this name as a label if it is followed by a colon (:).

#include <iostream>
using  namespace std;
int main() {
	char ch;
	start:
		cout << "Enter a character : ";
		cin >> ch;
		cout << "The given character is : " << ch << endl;
		if (ch != '#') {
			goto start;
		}
}
The above code reads a character and prints the character until the given character is #.

Click on  to understand the working of a goto statement.

Note: It is generally suggested to avoid using goto construct so that the program is more structured and readable.

Write a Program to read a character from the user and print the character until the given character is $ and observe the output.

Sample Test Cases
Test case 1
Enter·a·character·:·a	
The·given·character·is·:·a	
Enter·a·character·:·b	
The·given·character·is·:·b	
Enter·a·character·:·c	
The·given·character·is·:·c	
Enter·a·character·:·%	
The·given·character·is·:·%	
Enter·a·character·:·$	
The·given·character·is·:·$	
Test case 2
Enter·a·character·:·^	
The·given·character·is·:·^	
Enter·a·character·:·%	
The·given·character·is·:·%	
Enter·a·character·:·!	
The·given·character·is·:·!	
Enter·a·character·:·$	
The·given·character·is·:·$	
Test case 3
Enter·a·character·:·$	
The·given·character·is·:·$
*/
#include <iostream>
using namespace std;
int main() {
	char ch;
	start:
	cout << "Enter a character : ";
	cin >> ch;
	cout << "The given character is : " << ch << endl;
	if ( ch != '$'){
		goto start;
	}
	return 0;
}
