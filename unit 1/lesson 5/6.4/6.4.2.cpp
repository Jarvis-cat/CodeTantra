/*
Now lets learn and understand about the bool data type.

In the provided code, various boolean variables are declared and initialized with specific values. Your task is to modify the code by adding bool keyword and initializing them correctly to match the desired output.

Make sure to maintain the correct output for each variable.


Sample Test Cases
Test case 1
1·1
Size·of·a·bool·variable·=·1
*/
#include <iostream>
using namespace std;
int main() {
	bool value = 124;
	bool isHot = true;
	bool isSnowing = false;
	bool isSummer = isHot && (!isSnowing);
	cout << value << " " << isSummer << "\n";
	cout << "Size of a bool variable = " << sizeof(value) << "\n";
}