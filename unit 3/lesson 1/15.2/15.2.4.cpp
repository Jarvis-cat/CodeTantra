/*
Fill in the missing code in the below program to find the sum of elements of each row of a two-dimensional array.


Sample Test Cases
Test case 1
Enter·row·and·column·sizes·:·2 3	
Enter·6·elements·:·1 2 3 4 5 6	
The·given·matrix·is⏎	
1·2·3·⏎	
4·5·6·⏎	
Sum·of·row·-·0·elements·=·6	
Sum·of·row·-·1·elements·=·15
*/
#include<iostream>
using namespace std;
int main() {
	int arr[5][5], i, j, m, n, sum;
	cout << "Enter row and column sizes : ";
	cin >> m >> n;
	cout << "Enter " << m * n << " elements : ";
	for (i=0; i<m; i++) { // Complete the code in for loop
		for (j=0; j<n; j++) { // Complete the code in for loop
			cin >> arr[i][j] ; // Complete the statement
		}
	}
	cout << "The given matrix is\n";
	for (i=0; i<m; i++) { // Complete the code in for loop
		for (j=0; j<n; j++) { // Complete the code in for loop
			cout << arr[i][j] << " ";
		}
		cout << "\n";
	}
	for (i=0; i<m; i++) { // Complete the code in for loop
		sum = 0;
		for (j=0; j<n; j++) { // Complete the code in for loop
			sum = sum + arr[i][j] ; // Complete the statement
		}
		cout << "Sum of row - " << i << " elements = " << sum << endl;
	}
}
