/*
Let us consider an example of a two-dimensional array:
int num[3][3]; // declares an array with 3 rows and 3 columns representing a block of 9 consecutive storage locations
Element,Position,Memory Address
num[0][0],"row - 0, column - 0",9024
num[0][1],"row - 0, column - 1",9026
num[0][2],"row - 0, column - 2",9028
num[1][0],"row - 1, column - 0",9030
num[1][1],"row - 1, column - 1",9032
num[1][2],"row - 1, column - 2",9034
num[2][0],"row - 2, column - 0",9036
num[2][1],"row - 2, column - 1",9038
num[2][2],"row - 2, column - 2",9040

,Column 0,Column 1,Column 2
Row 0,num[0][0] (9024),num[0][1] (9026),num[0][2] (9028)
Row 1,num[1][0] (9030),num[1][1] (9032),num[1][2] (9034)
Row 2,num[2][0] (9036),num[2][1] (9038),num[2][2] (9040)

In the above example, the array variable num contains the base address of the entire array. Let us assume the base address as some random number : 9024.

The formula for finding the location of element in the ith row and jth column is :
Address of the ith row and jth column element 
		= *(base_address + i) + j
		=  base_address + i * total_columns * scale_factor + j * scale_factor
Using the above formula, the location of num[0][1] can be calculated as below:
*(num + 0) + 1 // where 0 is the row's index and 1 is the column's index
		= 9024 + 0 * total_columns * [scale factor] + 1 * [scale factor] 
		= 9024 + 0 * 3 * 2 + 1 * 2 
		= 9024 + 0 + 2 
		= 9026

In the above line, 2 is the size of data type int in 16-bit machines. 2 is also referred as scale factor.
The scale factor is automatically calculated by the system, which is a value representing the size of the data type of the array.

Note : In the below program, the code snippet *(num + i) + j is used to find the address of ith row and jth column.
And the code snippet * (*(num + i) + j) is used to find the value at ith row and jth column
We will learn more about the usage of * symbol while learning about pointers in the later sections.

Complete the below code and make sure to provide int values for rows and cols which are less than 5.

Sample Test Cases
Test case 1
Enter·row·and·column·sizes·:·2 2	
Enter·4·values·:·1 2 3 6	
The·given·matrix·is
1·2·	
3·6
*/
#include <iostream>
using namespace std;
int main() {
	int num[5][5], i, j, rows, cols;
	cout << "Enter row and column sizes : ";
	// Read rows and columns;
	cin >> rows >> cols;
	cout << "Enter " << rows * cols << " values : ";
	// Write your code here read the array elements using base address
	for ( int i = 0; i < rows; i++ ) {
		for ( int j = 0; j < cols; j++ ) {
			cin >> *( *(num+i )+j);
		}
	}
	cout << "The given matrix is\n";
	// Print the array elements using base address
	for (int i =0; i < rows; i++ ) {
		for (int j = 0; j < cols; j++ ) {
			cout << *(*(num + i)+j ) << " ";
		}
		cout << "\n";
	}
}
