/*
Fill in the missing code in the below sample code to find the multiplication of two matrices.

In the main() function read a two two-dimensional array of elements and then find the multiplication of two matrices.

The logic is
First check the column size of first matrix and row size of second matrix are equal or not.
If the sizes are not equal then print "multiplication is not possible" and stop the process.
If the sizes are equal then use three for loops to multiply the elements of two matrices and finally print the result.
Click on  to understand how to write the code for matrix multiplication.


Sample Test Cases
Test case 1
Enter·the·row·&·column·sizes·of·matrix-1·:·2 3	
Enter·matrix-1·6·elements·:·1 2 3 4 5 6	
Enter·the·row·&·column·sizes·of·matrix-2·:·3 2	
Enter·matrix-2·6·elements·:·1 2 3 4 5 6	
The·given·matrix-1·is
1·2·3·
4·5·6·
The·given·matrix-2·is	
1·2·
3·4·
5·6·
Multiplication·of·two·matrices·is
22·28·	
49·64·
Test case 2
Enter·the·row·&·column·sizes·of·matrix-1·:·2 2	
Enter·matrix-1·4·elements·:·1 2 3 4	
Enter·the·row·&·column·sizes·of·matrix-2·:·3 2	
Enter·matrix-2·6·elements·:·1 2 3 4 5 6	
The·given·matrix-1·is	
1·2·⏎
3·4·
The·given·matrix-2·is
1·2·	
3·4·	
5·6·
Multiplication·is·not·possible
*/
#include <iostream>
using namespace std;
int main() {
	int i, j, k, m, n, p, q;
	int a[5][5], b[5][5], c[5][5];
	cout << "Enter the row & column sizes of matrix-1 : ";
	cin >> m >> n;
	cout << "Enter matrix-1 " << m * n << " elements : ";
	for (i=0; i<m; i++ ) {
		for (j=0; j<n; j++ ) {
			cin >> a[i][j];
		}
	}
	
	cout << "Enter the row & column sizes of matrix-2 : ";
	cin >> p >> q;
	cout << "Enter matrix-2 " << p * q << " elements : ";
	for (i=0; i<p; i++ ) {
		for (j=0; j<q; j++ ) {
			cin >> b[i][j];
		}
	}
	
	cout << "The given matrix-1 is\n";
	// Write the code to display Matrix-1 elements
	for (i=0; i<m; i++){
		for (j=0; j<n; j++){
			cout << a[i][j] << " ";
		}
		cout << "\n";
	}
	
	cout << "The given matrix-2 is\n";
	// Write the code to display Matrix-2 elements
	for (i=0; i<p; i++){
		for (j=0; j<q; j++){
			cout << b[i][j] << " ";
		}
		cout << "\n";
	}
	
	if (n==p) { // Write the condition part
		for (i=0; i<m; i++ ) { // Complete the code in for
			for (j=0; j<q; j++ ) { // Complete the code in for
				c[i][j] = 0; // Complete the statement
				for (k=0; k<n; k++ ) { // Complete the code in for
					c[i][j] = c[i][j] + a[i][k]*b[k][j] ;// Complete the statement
				}
			}
		}
		cout << "Multiplication of two matrices is\n";
		// Write the code to display resultant matrix elements
		for (i=0; i<m; i++){
			for (j=0; j<q; j++){
				cout << c[i][j] << " ";
			}
			cout << "\n";
		}
	} else {
		cout << "Multiplication is not possible\n";
	}
}
