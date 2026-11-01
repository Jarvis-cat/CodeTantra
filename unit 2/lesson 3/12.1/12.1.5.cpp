/*
The given sample code should print Thames by number of times, where as the input is read by the programmer using cin.

Arrange the following statements in the correct order to print the desired result.

Sample Test Cases
Test case 1
Enter·an·integer·:·6	
Thames⏎	
Thames⏎	
Thames⏎	
Thames⏎	
Thames⏎	
Thames⏎	
Test case 2
Enter·an·integer·:·5	
Thames⏎	
Thames⏎	
Thames⏎	
Thames⏎	
Thames⏎	
Test case 3
Enter·an·integer·:·1	
Thames⏎	
Test case 4
Enter·an·integer·:·0*/

#include <iostream>
using namespace std;

void printThames(int n){
	int i = 1;
	while (i <= n){
		cout << "Thames\n";
		i++;
	}
}
int main() {
	int n;
	cout << "Enter an integer : ";
	cin >> n;
	printThames(n);
	return 0;
}
