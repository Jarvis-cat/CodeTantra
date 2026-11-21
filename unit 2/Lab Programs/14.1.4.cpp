/*
Write a program to read a positive integer n and repeat the following rule until the number becomes 1.

If the number is even, divide it by 2.
If the number is odd, multiply it by 3 and add 1.
Count the number of times the rule is applied and find the largest value the number takes, including the starting value.



Input Format:

The first line contains an integer n.

Output Format:

On the first line, print the number of times the rule is applied.
On the second line, print the largest value the number takes.


Constraints:
1<= n <= 1000


Example

Input:

6
Output:

8
16
Explanation

Starting from 6, the number changes as 6, 3, 10, 5, 16, 8, 4, 2, 1.
The rule is applied 8 times before the number becomes 1.
The largest value the number takes is 16.

Sample Test Cases
Test case 1
6	
8	
16	
Test case 2
1	
0	
1
*/
#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	int largest;
	largest = n;
	int count = 0;
	if( n >= 1 && n<=10000)
	while ( n != 1 ) {
		// Write your code here....
		if ( n % 2 == 0 ){
			n = n/2;
		}
		else{
			n = (3*n) + 1;
		}
		count++;
		if(n > largest){
			largest = n;
		}
	}
	cout << count;
	cout << "\n";
	cout << largest;
	return 0;
}
