/*
Fill in the missing code in the below program to read a number n and that should print the text I Love Coding for n times, each in a new line.


Sample Test Cases
Test case 1
Enter·an·integer·:·5	
I·Love·Coding	
I·Love·Coding	
I·Love·Coding	
I·Love·Coding	
I·Love·Coding	
Test case 2
Enter·an·integer·:·3	
I·Love·Coding	
I·Love·Coding	
I·Love·Coding
*/
#include <iostream>
using namespace std;
int main() {
	int i, n;
	cout << "Enter an integer : ";
	cin >> n;
	for (i=1; i<=n; i++){
		cout << "I Love Coding\n";
	}
	return 0;
}
