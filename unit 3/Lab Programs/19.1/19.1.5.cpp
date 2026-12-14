/*
Write a C++ program that performs multiplication of two nxn matrices.



Input Format

The first line contains an integer n, representing the size of the matrices.
The second line contains the prompt "matrix1:" followed by the next nlines, each containing n space-separated integers, representing the first matrix.
The next line contains the prompt "matrix2:", followed by the next n lines, each containing n space-separated integers, representing the second matrix.

Output Format

On the first line, print "result:".
From the next line, print the resultant matrix with each row on a separate line and every element of a row followed by a single space.

Sample Test Cases
Test case 1
3	
matrix1:
1 2 3	
4 5 6	
7 8 9	
matrix2:
9 8 7	
6 5 4	
3 2 1	
result:⏎	
30·24·18·
84·69·54·
138·114·90·
*/
#include <iostream>
#include <vector>
using namespace std;

int main(){
	int n;
	cin >> n;
	
	vector<vector<int>> a(n, vector<int>(n));
	vector<vector<int>> b(n, vector<int>(n));
	vector<vector<int>> c(n, vector<int>(n,0));
	
	cout << "matrix1:\n";
	for (int i =0; i < n; i++){
		for (int j =0; j < n; j++){
			cin >> a[i][j];
		}
	}
	
	cout << "matrix2:\n";
	for (int i= 0; i < n; i++){
		for (int j = 0; j < n; j++){
			cin >> b[i][j];
		}
	}
	
	for (int i = 0; i < n; i++){
		for (int j = 0; j < n; j++){
			c[i][j] = 0;
			for (int k = 0; k < n; k++){
				c[i][j] += a[i][k] * b[k][j];
			}
		}
	}
	cout << "result:\n";
	for (int i = 0; i < n; i++){
		for (int j = 0; j < n; j++){
			cout << c[i][j] << " ";
		}
		cout << "\n";
	}
	
	return 0;
}