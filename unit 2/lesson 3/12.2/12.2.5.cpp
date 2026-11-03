/*
Write a sample code to find all the prime numbers between the limits.

[Hint: A prime number is a positive integer greater than 1 and which is divisible by 1 and itself only. A few prime numbers are 2, 3, 5, 7, 11, 13, 17, 19, etc.]

At the time of execution, the program should print the message on the console as:
Enter lower and upper limits : 
For example, if the user gives the input as:
Enter lower and upper limits : 10 20
then the program should print the result as:
Prime numbers between the given limits are : 11 13 17 19 
Note: Do use endl at the end.

Sample Test Cases
Test case 1
Enter·lower·and·upper·limits·:·10 25	
Prime·numbers·between·the·given·limits·are·:·11·13·17·19·23·⏎	
Test case 2
Enter·lower·and·upper·limits·:·75 85	
Prime·numbers·between·the·given·limits·are·:·79·83·
*/
#include <iostream>
using namespace std;

int main(){
	int lower, upper;
	cout << "Enter lower and upper limits : ";
	cin >> lower >> upper;
	
	cout << "Prime numbers between the given limits are : ";
	
	int num = lower;
	if (num <= upper){
		do{
			if (num >= 2){
				int i = 1, count = 0;
				do{
					if (num % i == 0){
						count++;
					}
					i++;
				} while (i <= num);
				if (count == 2){
					cout << num << " ";
				}
			}
			num++;
		} while (num <= upper);
	}
	cout << endl;
	return 0;
}
