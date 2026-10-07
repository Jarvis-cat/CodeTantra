/*The below source code demonstrates printing text to the console.

You will notice that the line, cout << "Hi, I am learning C++ programming!\n"; is responsible for printing the text.

This line is written inside the main( ) function. Executable statements must be placed inside such function definitions. We will learn more about functions later.

Please note that in C++, string constants/literals (i.e. text) must be enclosed in double quotes.

In our case, you will notice that the string literal Hi, I am learning C++ programming!\n is enclosed in double quotes.

In C++ I/O is performed by using streams, which are sequences of bytes. The predefined object cout is an instance of ostream class and it is used to display the text on the screen.

The iostream is a header file which contain classes handling input and output operations for a console, and iostream components are declared in namespace std. The namespace std contains all the classes, objects and functions of the standard C++ library.

cout is used together with the insertion operator, which is written as <<. The output operator (<<) is used to direct a value to standard output.

Click on  to understand the flow of a sample program with cout.

The below code demonstrates how cout can be used to print the results.
#include <iostream>
using  namespace std;
int main() {
	cout << "Sum of two integer numbers = ";
	cout << 10 + 20;
	cout << "\n";
}
The above cout statements can also be written as:
cout << "Sum of two integer numbers = " << 10 + 20 << "\n"; // Each successive output operator is applied in turn to cout
It resultants as Sum of two integer numbers = 30.

Follow the comment lines in the provided code and complete the code.

Sample Test Cases
Test case 1
I·am·learning·C++·programming!
Sum·of·two·integer·numbers·=·30
*/

#include <iostream>
using namespace std;
int main() {
	
	cout << "I am learning C++ programming!";
	cout << "\nSum of two integer numbers = ";
	cout << 10+20;
	cout << "\n";
}