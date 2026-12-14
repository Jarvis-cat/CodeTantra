/*
Write a program to add two given matrices of the same order and display the resultant matrix.

Input Format:

The first line contains two space-separated integers m and n , representing the number of rows and the number of columns of each matrix.
The next m lines contain n space-separated integers each, representing the first matrix.
The next m lines contain n space-separated integers each, representing the second matrix.

Output Format:

Print the resultant matrix with each row on a separate line and the elements of each row separated by a single space.


Note:

Do not print any extra space at the end of a line.

Sample Test Cases
Test case 1
2 2	
1 2	
3 4	
5 6	
7 8
6·8
10·12	
Test case 2
2 3	
1 2 3	
4 5 6	
6 5 4	
3 2 1	
7·7·7
7·7·7	
Test case 3
3 3	
9 -4 0	
2 7 -6	
-1 5 3	
-3 4 8	
0 -7 6	
1 5 -3
6·0·8
2·0·0
0·10·0
*/
#include <iostream>
using namespace std;

int main() {
	int m=0,n=0;
	cin >> m >> n;
	
	int** a = new int*[m];
	int** b = new int*[m];
	int** c = new int*[m];
	
	for (int i = 0; i<m; i++){
		a[i] = new int[n];
		b[i] = new int[n];
		c[i] = new int [n];
	}
	
	for (int i=0; i<m; i++){
		for (int j=0; j<n; j++){
			cin >> a[i][j];
		}
	}
	
	for (int i=0; i<m; i++){
		for (int j=0; j<n; j++){
			cin >> b[i][j];
		}
	}
	
	for (int i=0; i<m; i++){
		for (int j=0; j<n; j++){
			c[i][j] = a[i][j] + b[i][j];
			cout << c[i][j] ;
			if (j < n-1)
				cout << " ";
		}
		cout << "\n";
	}
	
	for (int i = 0; i < m; i++){
		delete[] a[i];
		delete[] b[i];
		delete[] c[i];
	}
	delete[] a;
	delete[] b;
	delete[] c;
	
	return 0;
}