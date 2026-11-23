/*
Write a C++ program to generate and print the Fibonacci series up to a given number 
.



The Fibonacci series is a sequence of numbers where each number is the sum of the two preceding ones, starting with 
 and 
.



Input Format:

A single line containing an integer 
, representing the number of terms to be printed.


Output Format:

Print the first n terms of the Fibonacci series separated by spaces, followed by a newline.


Note: Refer to the visible test cases for better understanding.


Sample Test Cases
Test case 1
10	
0·1·1·2·3·5·8·13·21·34
Test case 2
1	
0
*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
	int a = 0, b = 1, c;
	int i= 1;
	while ( i <= n){
		cout << a ;
		if(i != n){
			cout << " ";
		}
		c = a + b;
		a = b;
		b = c;
		
		i++;
	}
	cout <<"\n";
    return 0;
}
