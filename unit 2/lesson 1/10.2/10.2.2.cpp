/*Write code which uses an if-else statement to check whether a given account balance is greater or lesser than the minimum balance.

Use the if-else statement and print "Balance is low" if the balance is less than 500, otherwise print "Sufficient balance".

At the time of execution, the program should print the message on the console as:
Enter balance : 
For example, if the user gives the input as 750.55:
Enter balance : 750.55
then the program should print the result as:
Sufficient balance
Similarly, if the input is given as 250 then print
Balance is low
[Hint: Make sure to read the input as a float value.]

Note: Do use a newline character (\n) at the end of the program.

Sample Test Cases
Test case 1
Enter·balance·:·999.99	
Sufficient·balance
Test case 2
Enter·balance·:·299	
Balance·is·low
*/

#include <iostream>
using namespace std;
int main(){
	float balance;
	cout << "Enter balance : ";
	cin >> balance;
	if (balance >= 500){
		cout << "Sufficient balance\n";
	}
	else{
		cout << "Balance is low\n";
	}
	return 0;
}