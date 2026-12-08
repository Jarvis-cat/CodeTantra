/*
The inline functions are a C++ enhancement feature to increase the execution time of a program.

When a normal function call instruction is encountered
the program stores the memory address of the instructions immediately following the function call statement
loads the function being called into the memory
copies argument values
jumps to the memory location of the called function
executes the function codes
stores the return value of the function
finally, jumps back to the address of the instruction that was saved just before executing the called function
C++ provides an inline functions to reduce the function call overhead. Inline function is a function that is expanded in line when it is called.

With inline keyword, the compiler replaces the function call statement with the function code itself and then compiles the entire code.

Thus with inline functions, the compiler does not have to jump to another location to execute the function and then jump back as the code of the called function is already available to the calling program.

If a function is big in terms of executable instructions then compiler can ignore the inline request and treat the function as a normal function.

The syntax for defining the function as inline is:
inline return-type function-name(parameters) {
	// function code
}  
Click on the  button to know how to use inline functions.

Complete the missing code below to understand the usage of the inline function.

Sample Test Cases
Test case 1
Enter·a·number·:·6	
The·cube·of·a·given·number·:·216
*/

#include <iostream>
using namespace std;
inline int cube( int num) {
	return num*num*num;
}
int main() {
	int num;
	cout << "Enter a number : ";
	cin >> num;
	cout << "The cube of a given number : " <<   cube(num)   << "\n";
}
