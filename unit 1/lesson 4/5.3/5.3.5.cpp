/*
Identify the error and correct the code. [Hint: Verify if all variables are declared before they are first used.]

Sample Test Cases
Test case 1
The·difference·of·the·two·given·numbers·=·-10
*/
#include <iostream>
using namespace std;
int main() {
	int number1 = 20;
	int number2 = 30;
	int sub = number1 - number2;
	cout << "The difference of the two given numbers = " << sub << "\n";
}