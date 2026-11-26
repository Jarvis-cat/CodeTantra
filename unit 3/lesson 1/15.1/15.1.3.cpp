/*
Let us consider an example declaration of a int array of size 10.
int num[10];
Each element in the array can be accessed by num[0], num[1],....,num[9], where 0, 1, 2,..,9 represents subscripts or indices of the elements in the array.

num[0]	num[1]	num[2]	num[3]	num[4]	num[5]	num[6]	num[7]	num[8]	num[9]
3024	3026	3028	3030	3032	3034	3036	3038	3040	3042

In the above example, the array variable num contains the base address of the entire array. Let us assume the base address as some random number : 3024.

Whenever 1 is added to the array variable num, it gives the next location of the array i.e.,
*(num + 1) is same as num[1] 

3024 + 1 = 3024 + 1 * [scale factor] = 3024 + 1 * 2 = 3024 + 2 = 3026 
In the above line, 2 is the size of data type int in 16-bit machines. 2 is also referred as scale factor.
The formula for finding the ith location of array element is
Address of the ith element = base_address + i * scale_factor
The scale factor is automatically calculated by the system, which is a value representing the size of the data type of the array.

Note : In the below program, the symbol * in *(a + i) is used to find the value at the given address. We will learn more about it while learning about pointers in the later sections.

Complete the missing code below and understand how array elements can be accessed by using base address

Sample Test Cases
Test case 1
Enter·how·many·values·you·want·to·read·:·4	
Enter·4·values·:·12 13 14 15	
The·array·elements·are·:·12·13·14·15·
*/
#include <iostream>
using namespace std;
int main() {
	int a[10], i, n;
	cout << "Enter how many values you want to read : ";
	cin >> n;
	cout << "Enter " << n << " values : ";
	for (i = 0; i < n; i++) {
		cin >> *(a + i);
	}
	cout << "The array elements are : ";
	for (i = 0; i < n; i++) {
		cout << *(a+i) << " ";
	}
}
