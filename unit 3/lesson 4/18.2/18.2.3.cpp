/*
Write a program illustrate the use of default arguments for simple interest function.



Let us consider the default values for time is 1.5 years and rate of interest is Rs.1.75.



At the time of execution, the program should print the message on the console as:

Enter the principal amount, time, rate of interest : 
For example, if the user gives the input as:

Enter the principal amount, time, rate of interest : 12000 5 2.25
then the program should print the result as:

Simple interest for default values is : 315
Simple interest for the given values : 1350
Note: Do use the cout with a newline character to display the output.


Sample Test Cases
Test case 1
Enter·the·principal·amount,·time,·rate·of·interest·:·12000 5 2.25	
Simple·interest·for·default·values·is·:·315	
Simple·interest·for·the·given·values·:·1350
Test case 2
Enter·the·principal·amount,·time,·rate·of·interest·:·2000 3 1.5	
Simple·interest·for·default·values·is·:·52.5
Simple·interest·for·the·given·values·:·90
*/
#include <iostream>
using namespace std;

float simpleInterest(float p, float t = 1.5, float r = 1.75){
	return(p*t*r)/100;
}
int main(){
	float principal, time, rate;
	cout << "Enter the principal amount, time, rate of interest : ";
	cin >> principal >> time >> rate;
	
	cout << "Simple interest for default values is : " << simpleInterest(principal) << "\n";
	cout << "Simple interest for the given values : " << simpleInterest(principal,time,rate) << "\n";
	
	return 0;
}
