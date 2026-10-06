/*In C++ programming language the code execution starts with a function whose name is main.

We will later learn more about what a function is. For now you can safely assume that a function is name given to a set of one or more executable statements.

main() is a user defined function, meaning a user (a programmer) writes the code for the main() function.

While executing a C++ program, Operating System (OS) only calls main() function in that program.

When OS executes a program, the program usually returns an integer value 0 if the program's execution was successful.

In C++, the main() can be written such that it returns an int.

 Valid
#include <iostream>

using  namespace std;
int main() {
	cout << "Sample main() function with int as return type!";
	return 0;
}
 Valid
#include <iostream>

using  namespace std;
int main() {
	cout << "Sample main() function with int as return type!";
}
If the programmer does not return any value, the return value is by default considered as 0.

The main() function name should be always be in lowercase. Meaning if we write a function as Main(), it is not the main function which the OS calls.

Correct the errors in the given code and understand the syntax of the main function.

Sample Test Cases
Test case 1
This·main()·function·has·a·return·type·as·int!*/

#include <iostream>
using namespace std;
int main() {
	cout<<"This main() function has a return type as int!\n";
	return 0;
}