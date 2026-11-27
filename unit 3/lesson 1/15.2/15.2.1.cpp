/*
C++ provides an ability to create multi-dimensional arrays.

Below are a few examples of multi-dimensional arrays:
Syntax:
data_type arrayname[size1][size2][size3].....[sizeN]; //where size1 to sizeN form the dimensions of the declared array  

Examples:
int arr2d[3][4]; //an example for a two-dimensional array 
int arr3d[3][4][2]; //an example for a three-dimensional array 
int arr4d[3][3][2][4]; //an example for a four-dimensional array 
Two-dimensional and three-dimensional arrays are the most common types of multi-dimensional arrays.

A two-dimensional array is used to represent the values in the form of rows and columns.

In a two-dimensional array two sizes are provided. The first subscript represents the row size while the second subscript represents the column size. The format of declaring a two-dimensional array is Below is an example of a of two-dimensional array:
int num[3][2];
In the above declaration num is the name of the array, which contains 3 rows with 2 columns each that represents a block of 6 consecutive storage locations.

Where,
num[0][0] and num[0][1] represent the elements in the 0th row
num[1][0] and num[1][1] represent the elements in the 1st row
num[2][0] and num[2][1] represent the elements in the 2nd row

num[0][0]	num[0][1]	num[1][0]	num[1][1]	num[2][0]	num[2][1]
7724	7726	7728	7730	7732	7734

Each element of a two-dimensional array is accessed by its row and column index.

Click on  to understand the working of a two-dimensional array.

Complete the missing code below

Sample Test Cases
Test case 1
Enter·row·and·column·sizes·:·3 2	
Enter·6·values·:·4 2 3 6 8 5	
The·given·matrix·is⏎	
4·2·	
3·6·	
8·5·	
Test case 2
Enter·row·and·column·sizes·:·1 3	
Enter·3·values·:·-1 -2 -3	
The·given·matrix·is	
-1·-2·-3·
*/
#include <iostream>
using namespace std;
int main() {
	int a[5][5], i, j, rows, cols;
	cout << "Enter row and column sizes : ";
	cin >> rows >> cols;
	cout << "Enter " << rows * cols << " values : ";
	for (int i =0; i < rows; i++ ){ // complete the code here
		for (int j =0; j < cols; j++ ) { // complete the code here
			cin >> a[i][j]; // complete the code here
		}
	}
	cout << "The given matrix is\n";
	for ( int i =0; i < rows; i++){ // complete the code here
		for ( int j=0; j < cols; j++ ) { // complete the code here
			cout << a[i][j] << " "; // complete the code here
		}
		cout << "\n";
	}
}
