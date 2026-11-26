/*
Write a C++ program to read a student n subjects marks in an array and find the total, average of the marks. Print the output as shown in the test cases

[Hint: marks are in integers, total is also in integers but average is in float so typecast the value.]

Note: Do use a newline character (\n) at the end.

Sample Test Cases
Test case 1
Enter·number·of·subjects·:·4	
Enter·the·marks·:·55 64 71 68	
Total·=·258	
Average·=·64.5
*/
#include <iostream>
using namespace std;
int main(){
	int n, marks[20], total =0;
	cout << "Enter number of subjects : ";
	cin >> n;
	
	cout << "Enter the marks : ";
	for (int i = 0; i < n; i++){
		cin >> marks[i];
		total += marks[i];
	}
	
	float average = (float)total/n
;
	
	cout << "Total = " << total << "\n";
	cout << "Average = " << average << "\n";
	return 0;
}
