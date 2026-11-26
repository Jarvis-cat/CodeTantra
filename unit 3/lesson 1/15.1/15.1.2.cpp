/*
There are one-dimensional and multi-dimensional arrays.

A one-dimensional array can be used to represent a list of data elements and is also known as a vector.

A two-dimensional array is used to represent a table of data items consisting of rows and columns and is also known as a matrix.

A three-dimensional array can be used to represent a collection of pages. We will learn more about these in multi-dimensional arrays in later sections.

The syntax for declaring a one-dimensional array is given below:
data_type arrayname[size]; //a single array is declared

data_type arrayname1[size1], arrayname2[size2]...arraynameN[sizeN]; ////multiple arrays are declared in the same line
Here, data_type refers to the data type of the elements in the array and it can be a primitive data type.
arrayname1, arrayname2, .....etc refers to the identifiers which represent the array names.
size is an integer expression representing total number of elements in the array.

Let us consider an example
int num[5];
The above one-dimensional array declaration defines an integer array by name num of size 5, meaning it represents a block of 5 consecutive storage locations that store int values.

Here each element in the array can be accessed by num[0], num[1], num[2], num[3], num[4], where 0, 1, 2, 3, 4 represent the subscripts or indices of the respective elements in the array.

num[0]	num[1]	num[2]	num[3]	num[4]
1024	1026	1028	1030	1032

Each element in an array can be accessed by the name of the array followed by the subscript or directly by the address. The array variable holds the base address of that entire array.

Click on  to understand the working of one-dimensional arrays.

Complete the below code which read and print one dimension array elements.

Sample Test Cases
Test case 1
Enter·how·many·values·you·want·to·read·:·4	
Enter·4·values·:·10 20 33 44	
The·array·elements·are·:·10·20·33·44·
*/
#include <iostream>
using namespace std;
int main() {
	int a[10], i, n;
	cout << "Enter how many values you want to read : ";
	cin >> n; // Read the input elements
	cout << "Enter " << n << " values : ";
	for (i=0; i<n; i++) { // complete the code here
		cin >> a[i];
	}
	cout << "The array elements are : ";
	for (i=0; i<n; i++) { // complete the code here
		cout << a[i] << " ";
	}
	return 0;
}
