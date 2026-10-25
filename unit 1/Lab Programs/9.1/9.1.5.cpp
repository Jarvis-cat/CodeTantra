/*
Write a program to evaluate the following expressions for the given integers 
 and 
, and display the result of each expression along with the value of 
 after it is evaluated:

a++ + b
++a + b
a-- - b
--a - b
Each expression is evaluated using the original values of 
a and b.


Input Format:

The first line contains an integer a
.
The second line contains an integer b
.


Output Format:

Print the results in the format:

Post Increment: <result> <updated_a>
Pre Increment: <result> <updated_a>
Post Decrement: <result> <updated_a>
Pre Decrement: <result> <updated_a>
where <result> is the value of the expression and <updated_a> is the value of 
a after the expression is evaluated.


Constraints:
-10^3 <= a,b <= 10^3


Example

Input:

5
3
Output:

Post Increment: 8 6
Pre Increment: 9 6
Post Decrement: 2 4
Pre Decrement: 1 4
Explanation

a++ + b: the current value 5 is used first, so the result is 5 + 3 = 8. Then a becomes 6.
++a + b: a becomes 6 first, so the result is 6 + 3 = 9.
a-- - b: the current value 5 is used first, so the result is 5 - 3 = 2. Then a becomes 4.
--a - b: a becomes 4 first, so the result is 4 - 3 = 1.


Note:

Store the value of each expression in a variable before printing it. Do not change and print the same variable in a single print statement.

Sample Test Cases
Test case 1
5	
3	
Post·Increment:·8·6	
Pre·Increment:·9·6	
Post·Decrement:·2·4	
Pre·Decrement:·1·4	
Test case 2
10	
4	
Post·Increment:·14·11	
Pre·Increment:·15·11	
Post·Decrement:·6·9	
Pre·Decrement:·5·9	
Test case 3
-2	
7	
Post·Increment:·5·-1	
Pre·Increment:·6·-1	
Post·Decrement:·-9·-3
Pre·Decrement:·-10·-3
*/

#include <iostream>
using namespace std;

int main() {
	// Write your code here
	int a,b;
	cin>>a;
	cin>>b;
	int original;
	original = a;
	if (-1000<=a && 1000>=a && -1000<=b && 1000>=b ){
		int c = a++ + b;
		cout<<"Post Increment:"<<" "<<(c)<<" ";
		cout<<a<<endl;
		a = original;
		int d= ++a +b;
		cout<<"Pre Increment:"<<" "<<(d)<<" ";
		cout<<a<<endl;
		a = original;
		int e=a-- -b;
		cout<<"Post Decrement:"<<" "<<(e)<<" ";
		cout<<a<<endl;
		a = original;
		int f = --a -b;
		cout<<"Pre Decrement:"<<" "<<(f)<<" ";
		cout<<a<<endl;
	}
	return 0;
}