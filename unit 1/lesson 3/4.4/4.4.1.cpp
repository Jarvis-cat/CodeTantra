// A computer program is a collection of instructions or statements.
//
// A C++ program is usually composed of multiple statements.
// Each statement is composed of one or a combination of the below three input elements:
// Comments
// Whitespace characters
// Tokens
// In a computer program, a comment is used to mark a section of code as non-executable.
//
// Comments are mainly used for two purposes:
// To mark a section of executable code as non-executable, so that the compiler ignores it during compilation.
// To provide remarks or an explanation on the working of the given section of code in plain English, so that a fellow programmer can read and understand the code.
// In C++, there are two types of comments:
// end-of-line comment : It starts with // and the content following // till the end of that line is a comment. It is also called as the single-line comment.
// traditional comment : It starts with /* and ends with */, the content between /* and */ is the comment. It is also called as multi-line comment.
// Below code example shows the two types of comments.
// /* 
//     C++ programming language was developed by Bjarne Stroustrup.
//     This is called a header comment which is used to describe 
//     what this program would do. As you can notice the comment is
//     spanning across multiple lines.
// */
//
// #include <iostream>
// using  namespace std;
// int main() {
//      int num1 = 10, num2 = 20;
//      cout << "sum of two numbers = " << num1 + num2;
// }//end of the main() function - this is an example of a end-of-line comment
//
//
// Below are 3 important points regarding comments:
// There should not be a space between the two forward slashes in //, meaning / / is incorrect. Similarly, there should not be a space between slash and star characters in /* and */, meaning / * and * / are incorrect.
// Comments do not nest. Meaning /* and */ comment has no special meaning inside a // comment and similarly, a // comment has no special meaning inside a /* comment.
// One should not write comments inside character literals (meaning character enclosed between single-quotes). Comments inside String literals (meaning text enclosed between double-quotes) are treated as part of the String's content.
//
//
// Comment the lines in the provided code appropriately in order to execute the code without any errors.
//
// Sample Test Cases
// Test case 1
// I·love·C++·Language!

#include <iostream>
using namespace std;
int main() {
	//This is a sample C++ program
	//developed by CodeTantra
	
	//this is an end of line comment
	cout << "I love C++ Language!\n";
	return 0;
}