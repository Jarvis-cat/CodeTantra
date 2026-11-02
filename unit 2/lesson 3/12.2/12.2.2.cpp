/*
The below sample code accepts an integer input from the user and prints I Love Earth by number of times as the given integer.

Fill in the missing code so that it produces the desired output.

Note: Do use a newline character (\n).

Sample Test Cases
Test case 1
Enter·an·integer·:·4	
I·Love·Earth	
I·Love·Earth	
I·Love·Earth	
I·Love·Earth
*/
#include <iostream>
using namespace std;
int main() {
	int i = 0, n;
	cout << "Enter an integer : ";
	cin >> n;
	do {
		cout << "I Love Earth\n";
		i++;
	} while (i<n);
	return 0;
}
