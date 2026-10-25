/*Write a program to read two integers 
 and 
 and perform all the arithmetic operations on them.



Input Format:

The first line contains an integer a
.
The second line contains an integer b
.


Output Format:

On the first line, print the sum of 
a and b
.
On the second line, print the difference of 
a and b
, that is 
a minus b
.
On the third line, print the product of 
a and b
.
On the fourth line, print the quotient when 
a is divided by b
.
On the fifth line, print the remainder when 
a is divided by a
.


Note:

The quotient is an integer, so its fractional part is discarded.

Sample Test Cases
Test case 1
10	
3	
13	
7	
30	
3	
1	
Test case 2
20	
4	
24	
16	
80	
5	
0*/

#include <iostream>
using namespace std;

int main() {
	// Write your code here....
	int a,b;
	cin>>a;
	cin>>b;
	cout<< (a+b)<<endl;
	cout<< (a-b)<<endl;
	cout<< (a*b)<<endl;
	cout<< (a/b)<<endl;
	cout<< (a%b)<<endl;
	return 0;
}