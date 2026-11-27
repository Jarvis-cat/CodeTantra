/*
Write a program to read a student 6 subjects marks and find whether the student secured first class or not.

At the time of execution, the program should print the message on the console as:
Enter 6 subjects marks of a student : 
For example, if the user gives the input as:
Enter 6 subjects marks of a student : 45 67 87 52 61 59
then the program should print the result as:
Student secured a first class with 61.8333%
Similarly, if the input is given as 58 58 58 59 59 59 then print
Student did not secure a first class with 58.5%
Note: When the student has secured morethan 60%, it is first class and do use a newline character (\n) at the end of the program.

Sample Test Cases
Test case 1
Enter·6·subjects·marks·of·a·student·:·58 58 58 59 59 59	
Student·did·not·secure·a·first·class·with·58.5%	
Test case 2
Enter·6·subjects·marks·of·a·student·:·65 63 86 71 54 58	
Student·secured·a·first·class·with·66.1667%
*/
#include <iostream>
using namespace std;
int main(){
	int m1,m2,m3;
	int m4,m5,m6;
	int total;
	float percentage;
	cout << "Enter 6 subjects marks of a student : ";
	cin >> m1 >> m2 >> m3 >> m4 >> m5 >> m6;
	total = m1 + m2 + m3 + m4 + m5 + m6;
	percentage = float(total*100)/600;
	if (percentage >= 60){
		cout << "Student secured a first class with " << percentage << "%" << "\n";
	}
	else {
		cout << "Student did not secure a first class with " << percentage << "%" << "\n";
	}
	return 0;
}