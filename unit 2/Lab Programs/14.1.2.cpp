/*
Write a C++ program that determines whether a given year is a leap year or not.



Input Format:

A single line containing an integer, representing the year.


Output Format:

Print 1 if the year is a leap year.
Print 0 if the year is not a leap year.


Note: Print a newline after the output.


Sample Test Cases
Test case 1
2024	
1	
Test case 2
1900	
0	
Test case 3
2000	
1	
Test case 4
2019	
0
*/
#include <iostream>
using namespace std;

int main() {
	// Write your code here...
	int year;
	cin>>year;
	if (year%400 == 0 || ( year%4 == 0 && year%100!=0)){
		cout<<"1";
	}
	else{
		cout<<"0";
	}
	cout<<"\n";

	return 0;
}