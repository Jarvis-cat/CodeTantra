/*
Complete the below code which finds the addition, subtraction, multiplication and division of two integer variables using functions.

Click on the  button to know how a function works.

In the main() function read two integer values and call the functions to do the tasks.

Write the function declarations before the main() function, made calls to the functions with in main() function and write the definitions of the functions at the outside of the main() function.


Sample Test Cases
Test case 1
Enter·two·integer·values·:·5 2	
Addition·of·two·values·=·7
Subtraction·of·two·values·=·3	
Multiplication·of·two·values·=·10
Division·of·two·values·=·2.5
*/
#include <iostream>
using namespace std;
int sum(int , int);
int sub(int, int);
int mul(int, int);
float division(float, float);
int main() {
	int a, b;
	cout << "Enter two integer values : ";
	cin >> a >> b;
	cout << "Addition of two values = " << sum (a,b)<< endl; // Print the output
	cout << "Subtraction of two values = " << sub(a,b) << endl; // Print the output
	cout << "Multiplication of two values = " << mul(a,b) << endl; // Print the output
	cout << "Division of two values = " << division(a,b) << endl; // Print the output
}
int sum(int x, int y) {
	// perform addition on x and y and return the result
	int sum = x+y;
	return sum;
}
int sub(int x, int y) {
// perform substraction on x and y and return the result
	int sub = x-y;
	return sub;
}
int mul(int x, int y) {
	// perform multiplication on x and y and return the result
	int mul = x*y;
	return mul;
}
float division(float x, float y) {
	// perform division on x and y and return the result
	float div = (x / y);
	return div;
}
