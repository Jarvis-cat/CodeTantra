/*
Fill in the missing code to print a Floyd's triangle.

Floyd's triangle is a right-angled triangular array of natural numbers, used in computer science education. It is defined by filling the rows of the triangle with consecutive numbers, starting with a 1 in the top left corner.

For example, if an int value of 5 is provided as the number of rows, then the output will be as shown below:
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15
Click on  to know how a floyd's triangle is printed on to the standard output.

Note: Make sure to print a space after every number.

Sample Test Cases
Test case 1
Enter·the·number·of·rows·:·3	
1·
2·3·	
4·5·6·	
Test case 2
Enter·the·number·of·rows·:·4	
1·
2·3·	
4·5·6·
7·8·9·10·
*/
#include <iostream>
using namespace std;
int main() {
	int rows, num = 1;
	cout << "Enter the number of rows : ";
	cin >> rows;
	int rowIndex = 1;
	for ( ;rowIndex <= rows; ) {
		int colIndex = 1;
		for ( ;colIndex <= rowIndex; ) {
			cout << num << " ";
			num++;
			colIndex++;
		}
		cout << "\n";
		rowIndex++;
	}
}
