/*
Fill in the missing code in the given program to print Brahmaputra by number of times, where as the input is read by the programmer using cin.

Note: Do use a newline character (\n) after printing of Brahmaputra each time.

Sample Test Cases
Test case 1
Enter·an·integer·:·7	
Brahmaputra	
Brahmaputra	
Brahmaputra	
Brahmaputra	
Brahmaputra	
Brahmaputra	
Brahmaputra	
Test case 2
Enter·an·integer·:·0
*/

#include <iostream>
using namespace std;
int main() {
	int i = 0, n;
	cout << "Enter an integer : ";
	// Fill in the missing code
	cin >> n;
	while(i < n){
		cout << "Brahmaputra\n";
		i++;
	}
	return 0;
}
