/*
Write a C++ program to calculate commission for the salesmen. The program accepts the sales made by the salesman and the commission is calculated according to the following rules.

Sales	Commission Rate
30001 onwards	15%
20001-30000	10%
10001-20000	7%
5001-10000	3%
1-5000	0%
At the time of execution, the program should print the message on the console as:
Enter amount : 
For example, if the user gives the input as:
Enter amount : 9450.75
then the program should print the result as:
Commission = 283.522
Note: Use a newline character (\n) at the end.

Sample Test Cases
Test case 1
Enter·amount·:·34000	
Commission·=·5100	
Test case 2
Enter·amount·:·9450.75	
Commission·=·283.522
*/

#include <iostream>
using namespace std;
int main (){
	float amt,commission;
	cout << "Enter amount : ";
	cin >> amt;
	if (amt>=30001){
		commission = amt *0.15;
	}
	else if (amt >= 20001){
		commission = amt *0.10;
	}
	else if ( amt >= 10001){
		commission = amt*0.07;
	}
	else if ( amt >= 5001){
		commission = amt*0.03;
	}
	else{
		commission = 0;
	}
	cout << "Commission = " << commission << "\n";
	return 0;
}