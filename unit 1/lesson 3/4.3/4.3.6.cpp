/* In English language we normally use a period (. also called full stop) to terminate a statement.



Similarly in C++, a semicolon ; is used to terminate a statement.



For example:

cout << "Hello World!\n";
cout << "I am Learning C++ Programming\n";
If we miss the semicolon at the end of a statement, it is a syntax error. And while compiling, C++ compiler will flag an error.



For example, click Submit on the given code without fixing the error and notice the compilation error. And later you can fix the problem and re-submit the code.


Sample Test Cases
Test case 1
cout·is·an·instance·of·a·class·ostream
cout·is·a·predefined·object*/

#include <iostream>
using namespace std;
int main() {
	cout << "cout is an instance of a class ostream\n";
	cout << "cout is a predefined object\n";
}