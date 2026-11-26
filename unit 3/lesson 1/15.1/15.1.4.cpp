/*
Write a C++ program to read an array of integers (with max size 10) and print the largest and the smallest of the given numbers.

Print the output as shown in the test cases. Note: Do use the printf() function with a newline character (\n) at the end.

Sample Test Cases
Test case 1
Enter·n·:·4	
Enter·4·Values·:·24 38 15 13	
Largest·element·=·38	
Smallest·element·=·13
Test case 2
Enter·n·:·5	
Enter·5·Values·:·-1 -2 -3 -44 -33	
Largest·element·=·-1⏎	
Smallest·element·=·-44
*/
#include <iostream>
#include <stdio.h>
using namespace std;

int findLargest(int arr[], int n){
	int largest = arr[0];
	for (int i = 1; i <n; i++){
		if (arr[i] > largest){
			largest = arr[i];
		}
	}
	return largest;
}

int findSmallest(int arr[], int n){
	int smallest = arr[0];
	for (int i = 1; i < n; i++){
		if (arr[i] < smallest){
			smallest = arr[i];
		}
	}
	return smallest;
}
int main(){
	int n, arr[10];
	cout <<"Enter n : ";
	cin >> n;
	
	cout << "Enter " << n << " Values : ";
	for (int i = 0; i < n; i++){
		cin >> arr[i];
	}
	int largest = findLargest(arr, n);
	int smallest = findSmallest(arr, n);
	
	printf("Largest element = %d\n", largest);
	printf("Smallest element = %d\n", smallest);
	
	return 0;
}
