/*
The below code prints what is popularly known as a pascal triangle for a given number of rows.

Click on the above link to learn more about how numbers are arranged in a pascal's triangle.

Your task is to frame a code which reads an integer that determines the number of lines to be printed in the triangle.

For an exmaple, if an int value of 4 is passed as the number of lines then the output should be as shown below:

    1 
   1 1 
  1 2 1 
 1 3 3 1 
Click on  to know how a pascal triangle is printed on to the standard output.

In order to structure your code, you can use the provided pseudocode.

1. Read the number of rows from the user and store it in 'rows'.
2. Set 'index' to 0.
3. Repeat the following steps until 'index' is less than 'rows':
   4. Set 'spaces' to 'rows'.
   5. Repeat the following steps until 'spaces' is greater than 'index':
      6. Print a space.
      7. Decrease 'spaces' by 1.
   8. Set 'number' to 1.
   9. Set 'col' to 0.
   10. Repeat the following steps until 'col' is less than or equal to 'index':
       11. Print 'number' followed by a space.
       12. Update 'number' using the formula: number = number * (index - col) / (col + 1).
       13. Increase 'col' by 1.
   14. Print a new line.
   15. Increase 'index' by 1.
16. End of loop.
17. End the program.

Sample Test Cases
Test case 1
Enter·number·of·rows·:·2	
··1·	
·1·1·	
Test case 2
Enter·number·of·rows·:·4	
····1·	
···1·1·	
··1·2·1·	
·1·3·3·1·
*/

#include <iostream>
using namespace std;
int main() {
	int rows;
	cout << "Enter number of rows : ";
	cin >> rows;
	int index = 0;
	while (index < rows){
		int space = rows;
		while (space > index) {
			cout << " ";
			space--;
		}
		int number = 1;
		int col = 0;
		while (col <= index){
			cout << number << " ";
			number = number * (index - col) / (col + 1);
			col++;
		}
		cout << endl;
		index++;
	}
}
