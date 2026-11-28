/*
A three-dimensional array can be visualised as an array of two-dimensional arrays. The 3-D array can also be visualised as pages which containing a 2-D array with elements in rows and columns.

Below is an example of a three-dimensional array:
Syntax:
data_type arrayname[size1][size2][size3];

Example declaration:
int num[2][2][2];
For example the above 3-D array can be visualised as 2 pages, each containing a 2-D array of 2 rows and columns each. totalling to 8 elements, which are stores in consecutive storage locations.

Element,Position,Memory Address
num[0][0][0],"page - 0, row - 0, column - 0",1024
num[0][0][1],"page - 0, row - 0, column - 1",1026
num[0][1][0],"page - 0, row - 1, column - 0",1028
num[0][1][1],"page - 0, row - 1, column - 1",1030
num[1][0][0],"page - 1, row - 0, column - 0",1032
num[1][0][1],"page - 1, row - 0, column - 1",1034
num[1][1][0],"page - 1, row - 1, column - 0",1036
num[1][1][1],"page - 1, row - 1, column - 1",1038

Complete the code below make sure to provide the size of the dimensions lesser than 3 as we have in the declaration used 3 as the size.

Sample Test Cases
Test case 1
Enter·page,·row·and·column·sizes·:·2 2 2	
Enter·8·values·:·1 3 5 9 7 0 31 4	
The·value·of·a[0][0][0]·:·1	
The·value·of·a[0][0][1]·:·3	
The·value·of·a[0][1][0]·:·5	
The·value·of·a[0][1][1]·:·9	
The·value·of·a[1][0][0]·:·7	
The·value·of·a[1][0][1]·:·0	
The·value·of·a[1][1][0]·:·31
The·value·of·a[1][1][1]·:·4
*/
#include <iostream>
using namespace std;
int main() {
	int a[3][3][3], i, j, rows, cols, pages, k;
	cout << "Enter page, row and column sizes : ";
	cin >> pages >> rows >> cols;
	cout << "Enter " << pages * rows * cols << " values : ";
	for (i=0; i<pages; i++) { // Complete the code here
		for (j=0; j < rows; j++ ) { // Complete the code here
			for ( k =0; k < cols; k++) { // Complete the code here
				cin >> a[i][j][k]; // Complete the code here
			}
		}
	}
	for (i=0; i<pages; i++) { // Complete the code here
		for (j=0; j<rows; j++ ) { // Complete the code here
			for ( k=0; k<cols; k++) { // Complete the code here
				cout << "The value of a[" << i << "][" << j << "][" << k << "] : " << a[i][j][k] << endl; // Complete the code here
			}
		}
	}
}
