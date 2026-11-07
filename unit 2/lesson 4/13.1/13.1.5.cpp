/*
Write a program to display the result of 22.0 / 7.0 in different precisions setting from 10 to 1.

Note: Do use the cout with a newline character to display the output.

Hint: Please do not store the resultant value in a variable.

Sample Test Cases
Test case 1
3.1428571429	
3.142857143	
3.14285714	
3.1428571	
3.142857	
3.14286	
3.1429	
3.143	
3.14	
3.1
*/
#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	for (int i = 10; i >= 1; i--){
		cout << setprecision(i+1) << (22.0/7.0) << "\n";
	}
	return 0;
}
