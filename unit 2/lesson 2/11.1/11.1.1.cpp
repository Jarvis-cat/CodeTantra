/*
The if-else-if construct extends the if-else construct by allowing to chain multiple if constructs as shown below:
if (expression_1) {
	statement_1;
} else if (expression_2) {
	statement_2;
} else if (expression_3) {
	statement_3;
} else if (expression_4) {
	statement_4;
} else {
	statement_5;
}
As shown in the above syntax, multiple if constructs can be chained to any length. The else construct which appears at the end is optional, and if it is to be included it has to be only at the end.

The if-else-if construct is used whenever we have multiple mutually exclusive if conditions which work on the same input.

In a if-else-if construct the conditions are evaluated from top to bottom. Whenever a condition evaluates to true (1), the control enters into that if-block and after that the control comes out of the complete if-else-if construct ignoring all the remaining if and else constructs that may exist below the currently satisfied if-block.

For example, if the condition in the expression_2 is the first condition to evaluate to true after executing statement_2 the control comes out of the complete if-else-if construct.

Click on  to understand the working of if-else-if by checking whether the given character is vowel, consonant or not a character.

Go through the above concept write the code to find whether the given character is an alphabet or digit. Print the output as shown in the test cases.

Sample Test Cases
Test case 1
Enter·a·character·:·a	
a·is·an·alphabet	
Test case 2
Enter·a·character·:·6	
6·is·a·digit
Test case 3
Enter·a·character·:·@	
@·is·neither·an·alphabet·nor·a·digit
*/
#include <iostream>
using namespace std;
int main() {
	char ch;
	cout << "Enter a character : ";
	// Write your code here
	cin >> ch;
	if ( (ch>='a' && ch<='z') || (ch>='A' && ch<='Z') ){
		cout << ch << " is an alphabet\n";
	}
	else if (ch>='0' && ch<='9'){
		cout << ch << " is a digit\n";
	}
	else {
		cout << ch << " is neither an alphabet nor a digit\n";
	}
	return 0;
}
