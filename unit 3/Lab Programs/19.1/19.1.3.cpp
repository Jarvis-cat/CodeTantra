/*
Write a program to sort the elements of an array in ascending order.

Input Format:

The first line contains an integer n, the number of elements in the array.
The second line contains n integers separated by a space, the elements of the array.

Output Format:

Print the elements of the array in ascending order, separated by a space, on a single line.

Sample Test Cases
Test case 1
5	
64 25 12 22 11	
11·12·22·25·64
Test case 2
6	
5 -3 8 0 -9 2	
-9·-3·0·2·5·8	
Test case 3
1	
42	
42
*/
#include <iostream>
using namespace std;

int main() {
	// Write your code here...
	int n;
	cin >> n;
	int arr[n];
	for (int i = 0; i < n; i++){
		cin >> arr[i];
	}
	
	for (int i = 0; i < n; i++){
		for (int j = 0; j < n-1; j++){
			if ( arr[j]>arr[j+1]){
				swap(arr[j], arr[j+1]);
			}
		}
	}
	for (int i = 0; i < n; i++){
		cout << arr[i] ;
		if (i < n-1){
			cout << " ";
		}
	}
	cout << "\n";
	
	return 0;
}