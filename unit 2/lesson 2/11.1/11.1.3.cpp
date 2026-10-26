/* 
Write a C++ program to display the ticket price of a person depending on the age.

The program accepts the age of the person and the ticket price is calculated according to the following rules.

age	Ticket Price
below 3 Years	Rs. 0
4 - 13	Rs. 5
14 - 59	Rs. 10
60 - 99	Rs. 5
100 and above	Rs. 0
At the time of execution, the program should print the message on the console as:
Enter age : 
For example, if the user gives the input as:
Enter age : 15
then the program should print the result as:
Ticket Price: 10
Note: Do use a newline character (\n) at the end.

Sample Test Cases
Test case 1
Enter·age·:·4	
Ticket·Price:·5	
Test case 2
Enter·age·:·15	
Ticket·Price:·10	
Test case 3
Enter·age·:·3	
Ticket·Price:·0
*/
#include <iostream>
using namespace std;
int main (){
	int age, ticket;
	cout << "Enter age : ";
	cin >> age;
	if (age >= 100){
		ticket = 0;
	}
	else if (age >= 60){
		ticket = 5;
	}
	else if ( age >= 14){
		ticket = 10;
	}
	else if ( age >= 4){
		ticket = 5;
	}
	else {
		ticket = 0;
	}
	cout << "Ticket Price: " << ticket << "\n";
	return 0;
}
