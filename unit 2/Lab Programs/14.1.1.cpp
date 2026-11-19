/*
Write a C++ program to calculate the sales commission of a salesperson based on the following rules:

If sales amount is less than or equal to 5000, commission is 5% of sales.
If sales amount is greater than 5000 and less than or equal to 10000, commission is 10% of sales.
If sales amount is greater than 10000, commission is 15% of sales.

Input Format:

A single double value representing the sales amount.

Output Format:

First line: The entered sales amount (double)
Second line: The calculated commission (double)

Sample Test Cases
Test case 1
4000	
4000	
200	
Test case 2
7500	
7500	
750	
Test case 3
12000	
12000	
1800	
Test case 4
859	
859	
42.95	
Test case 5
87956	
87956
13193.4
*/
#include <iostream>
using namespace std;
int main(){
	double sale_amt, commission;
	cin>>sale_amt;
	cout<<sale_amt;
	cout<<"\n";
	if (sale_amt > 10000){
		commission = 0.15*sale_amt;
	}
	else if (sale_amt >5000){
		commission = 0.10*sale_amt;
	}
	else if (sale_amt <= 5000){
		commission = 0.05*sale_amt;
	}
	cout << commission ;
	cout<<"\n";
	return 0;
}