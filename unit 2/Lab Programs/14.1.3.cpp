/*
Write a C++ program to determine the largest of three given numbers. The program should print the largest number.



Input Format:

Input should prompt the user to enter three integers in a single line separated by space, representing the numbers to compare.


Output Format:

Output should print the largest of the three integers.


Note:

If two or all three numbers have the same value and that value is the largest, print that value.

Sample Test Cases
Test case 1
10 20 30	
30	
Test case 2
-5 0 5	
5	
Test case 3
100 100 100	
100	
Test case 4
1500 1500 1200	
1500
*/
#include <iostream>
using namespace std;
int main(){
	int a, b, c;
	
	cin >> a >> b >> c;
	cout << max(a, max(b,c));
	cout<<"\n";
	return 0;
}
