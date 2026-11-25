/*
Write a program to find the count and the sum of the valid integers among the given integers.

An integer greater than 100 is not valid integer. It is skipped, and the next integer is read.
A negative integer stops the reading. It is not counted or added, and no integer after it is read.


Input Format:

The first line contains an integer n, representing the number of integers.
The second line contains n space-separated integers.


Output Format:

Print the results in the format:

Count: <count>
Sum: <sum>
where <count> is the number of valid integers and <sum> is the sum of the valid integers.



Constraints:
1 <= n <= 100
-10^3 <= each integer <= 10^3

Sample Test Cases
Test case 1
7	
25 120 40 300 15 -4 50	
Count:·3	
Sum:·80	
Test case 2
5	
10 20 30 40 50	
Count:·5	
Sum:·150
*/
#include <iostream>
using namespace std;

int main() {
	// Write your code here...
	int n, count = 0, sum = 0, num;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> num;
		
		if ( num > 100 ) {
			continue;
		}
		if ( num < 0 ) {
			break;
		}
		count++;
		sum = sum + num;
	}
	cout << "Count: " << count;
	cout << "\nSum: " << sum;
	return 0;
}
