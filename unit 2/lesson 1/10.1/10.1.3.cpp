/*
The general format of if statement is

if (condition) {
   statement-1;
   statement-2;
   ....
   statement-n;
}
The if construct is a selective statement, the statements within the block are executed only once when the condition evaluates to true, otherwise the control goes to the first statement after the if construct.



If only one statement is presented in the if construct then there is no need to specify the braces {, } i.e., if braces are not specified for the if construct, by default the next immediate statement is the only statement considered for the if construct.



Below code prints the number only when it is divisible by 3:

#include <iostream>
using  namespace std;
int main() {https://codetantra.codetantra.com/secure/question-bank/questions.jsp?coid=54cbb52bee9286f4f72f9a77&toid=58eb8ff30cf224e5abf7fe5a&seid=58eb905a0cf224e5abf7fe5f&qsid=5fae21548abd5f0655e21b1a
	int num;
	cout << "Enter a number : ";
	cin >> num;
	if (num % 3 == 0) {  
		cout << "Given number " << num << " is divisible by 3\n";
	}
}
In the above code, num % 3 == 0 is the condition, which verifies whether the number is divisible by 3. Only if the condition returns 1 (true) then the control enters in to the if-block and executes the statement.



Complete the given code to find whether the given number is divisible is 5 or not using the if statement.



Note: Use only if , do not use else block.


Sample Test Cases
Test case 1
Enter·a·number·:·25	
Given·number·25·is·divisible·by·5
Test case 2
Enter·a·number·:·1
*/
#include <iostream>
using namespace std;
int main() {
	int num;
	cout << "Enter a number : ";
	cin >> num;
	// Read the input number
	if (num % 5 == 0) { // Write your condition here
		cout << "Given number " << num << " is divisible by 5\n"; // complete the code here
	}
}