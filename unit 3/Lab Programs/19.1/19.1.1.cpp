/*
Write a C++ program that performs a search for a specific element in a given list of n integers.

Input Format:

First, an integer n representing the number of elements in the list.
Next, n integers represent the elements of the list.
Finally, an integer represents the element to be searched.

Output Format:

If the element is found, print x, where x is the position (1-based index).
If the element is not found, print not found.
Note:

If there are duplicate elements, print the first position where the elements are found.

Sample Test Cases
Test case 1
5	
5 6 9 8 2	
9	
3⏎	
Test case 2
10	
1 2 5 8 93 2 4 6 3 5	
2	
2⏎	
Test case 3
8	
5 7 9 6 2 3 4 6	
10	
not·found
*/
#include <iostream>
using namespace std;
int main (){
	int n;
	cin >> n;
	
	int a[n];
	
	for (int i=0; i<n; i++){
		cin >> a[i];
	}
	int key;
	cin >> key;
	int position = 0;
	for (int i=0; i<n; i++){
		if (key == a[i]){
			position = i + 1;
			break;
		}
	}
	if (position > 0){
		cout << position;
		cout << "\n";
	}
	else{
		cout << "not found";
		cout << "\n";
	}
	return 0;
}
