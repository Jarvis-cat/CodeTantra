/*
Write a C++ program to print the given integer elements of an array (with max size 10) in reverse order.

[Hint: First read an integer from standard input into the array and then use a loop to iterate on that array in the reverse order (starting from the last element till the first) to print the elements.]


Sample Test Cases
Test case 1
Enter·size·:·4	
Enter·elements·:·10 20 30 40	
Reverse·order·:·40·30·20·10·
*/

#include <iostream>
using namespace std;

int main(){
	int n, arr[10];
	cout << "Enter size : ";
	cin >> n;
	
	cout << "Enter elements : ";
	for (int i = 0; i < n ; i++){
		cin >> arr[i];
		
	}
	
	cout<<"Reverse order : ";
	for (int i = n-1 ; i >= 0; i--){
		cout << arr[i] << " ";
	}
	return 0;
}
