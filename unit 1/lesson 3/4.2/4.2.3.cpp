/*Spaces and Tabs are very important while writing code in any programming language. Appropriate use of spaces and tabs improves readability of code. Such code is called formatted code.

An empty space is used as a separator between two tokens. A tab ———  is used only to indent lines.

Statements enclosed between an opening brace { and a closing brace } is referred as a block of code.

Whenever a new block of code starts after the opening brace { the lines inside that block should be indented by one level (one level means by one Tab) compared to the line which contains the opening brace {.

Note: Usually after a opening brace {, we press the ENTER ¬  key to go to next line, where a tab is automatically inserted for indentation.

Click on the  to know the coding conventions in C++.

Below example shows the usage of spaces and tabs:
#include <iostream>

using namespace std;
int main() {
———int i;
———for (i = 0; i < 5; i++) {
——————cout << "i = " << i "\n";
———}
}

  orange borders mark spaces
——— pink borders mark tabs
Use spaces and tabs appropriately and correct the provided code in order to execute it successfully.

Sample Test Cases
Test case 1
i·=·0	
i·=·1	
i·=·2	
i·=·3	
i·=·4*/

#include <iostream>
using namespace std;
int main() {
	int i;
	for (i = 0; i < 5; i++)
		cout << "i = " << i << "\n";
}