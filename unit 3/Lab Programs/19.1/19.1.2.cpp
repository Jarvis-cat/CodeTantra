/*
Write a program to find the largest element in a given array. You must implement a function that takes the array and its size as parameters and prints the largest element directly.

Input Format:

The first line contains an integer n, representing the size of the array.
The second line contains n space-separated integers representing the elements of the array.

Output Format:

Print a single integer representing the largest element in the array

Sample Test Cases
Test case 1
5
10 45 23 89 12
89
Test case 2
1
42
42
*/
#include <iostream>

using namespace std;

void printLargest(const int arr[], int n) {
    // Write your code here....
	int max = arr[0];
	for (int i = 0; i < n; i++){
		if (arr[i] > max){
			max = arr[i];
		}
	}
	cout << max << "\n";
}

int main() {
    int n;
    if (!(cin >> n)) return 1;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    printLargest(arr, n);

    return 0;
}
