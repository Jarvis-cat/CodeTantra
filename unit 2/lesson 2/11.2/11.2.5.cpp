/*
Assume that the weekdays are provided with the below numbers:
Sunday ⟹ 0
Monday ⟹ 1
Tuesday ⟹ 2
Wednesday ⟹ 3
Thursday ⟹ 4
Friday ⟹ 5
Saturday ⟹ 6
Write a program to read the weekday number from the standard input and print the weekday name using switch-case.

At the time of execution, the program should print the message on the console as:
Enter weekday number (0-6) : 
For example, if the user gives the input as 1:
Enter weekday number (0-6) : 1
then the program should print the result as:
Monday
Note: If the given input number is not in the range i.e., other than 0 to 6, the output should be as given below:
Invalid weekday number
Note: Do use the newline character (\n) at the end.

Sample Test Cases
Test case 1
Enter·weekday·number·(0-6)·:·4	
Thursday	
Test case 2
Enter·weekday·number·(0-6)·:·1	
Monday
Test case 3
Enter·weekday·number·(0-6)·:·8	
Invalid·weekday·number

*/
#include <iostream>
using namespace std;
int main(){
	int day;
	cout << "Enter weekday number (0-6) : ";
	cin >> day;
	switch (day){
		case 0:
			cout << "Sunday\n";
			break;
		case 1:
			cout << "Monday\n";
			break;
		case 2:
			cout << "Tuesday\n";
			break;
		case 3:
			cout << "Wednesday\n";
			break;
		case 4:
			cout << "Thursday\n";
			break;
		case 5:
			cout << "Friday\n";
			break;
		case 6:
			cout << "Saturday\n";
			break;
		default :
			cout << "Invalid weekday number\n";
			break;
	}
	return 0;
}
