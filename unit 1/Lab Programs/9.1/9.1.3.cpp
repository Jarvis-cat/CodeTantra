/*
Write a program to evaluate the bitwise AND, OR, XOR and NOT operations on the given integers, and the left shift and right shift operations on the first integer by the given number of positions.



Input Format:

The first line contains an integer a
.
The second line contains an integer b
.
The third line contains an integer k, representing the number of positions to shift.

Output Format:

Print the results in the format:

AND: <and_result>
OR: <or_result>
XOR: <xor_result>
NOT: <not_result>
Left Shift: <left_shift_result>
Right Shift: <right_shift_result>
where the AND, OR and XOR results are computed for 
a and b, the NOT result is computed for a, and the Left Shift and Right Shift results are computed for 
a by k positions.

Example

Input:

12
10
2
Output:

AND: 8
OR: 14
XOR: 6
NOT: -13
Left Shift: 48
Right Shift: 3
Explanation

The binary form of 12 is 1100 and of 10 is 1010.

AND: 1100 & 1010 = 1000, which is 8.
OR: 1100 | 1010 = 1110, which is 14.
XOR: 1100 ^ 1010 = 0110, which is 6.
NOT: ~12 = -13.
Left Shift: 12 << 2 = 48.
Right Shift: 12 >> 2 = 3.

Sample Test Cases
Test case 1
12	
10	
2	
AND:·8
OR:·14	
XOR:·6
NOT:·-13
Left·Shift:·48	
Right·Shift:·3	
Test case 2
5	
3	
1	
AND:·1	
OR:·7
XOR:·6
NOT:·-6	
Left·Shift:·10	
Right·Shift:·2
Test case 
25	
7	
3	
AND:·1	
OR:·31
XOR:·30	
NOT:·-26
Left·Shift:·200	
Right·Shift:·3
*/
#include <iostream>
using namespace std;

int main() {
	// Write your code here
	int a,b,k;
	cin>>a;
	cin>>b;
	cin>>k;
	cout<<"AND:"<<" "<<(a&b)<<endl;
	cout<<"OR:"<<" "<<(a|b)<<endl;
	cout<<"XOR:"<<" "<<(a^b)<<endl;
	cout<<"NOT:"<<" "<<(~a)<<endl;
	cout<<"Left Shift:"<<" "<<(a<<k)<<endl;
	cout<<"Right Shift:"<<" "<<(a>>k)<<endl;
	
	
	
	return 0;
}