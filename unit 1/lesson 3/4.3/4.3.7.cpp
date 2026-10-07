/*In C++, cout is followed by an output or insertion operator (<<).



The stream insertion operator (<<) signifies that insert the value or text that follows into the stream named cout.



For example in the below code:

cout << "Good Morning";
The string literal "Good Morning", is a text which will be insert into the standard output through the stream cout.



The output operator can be cascaded as:

cout << "Good Morning" << " CodeTantra"; // It prints Good Morning CodeTantra 
Identify the error in the given code and correct it.


Sample Test Cases
Test case 1
Good·Morning→CodeTantra*/

#include <iostream>
using namespace std;
int main() {
	cout << "Good Morning" << "\t" << "CodeTantra" << "\n";
}