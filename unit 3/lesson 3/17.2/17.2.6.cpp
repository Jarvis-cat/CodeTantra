/*
Fill in the missing code in the below sample code which finds the addition, subtraction, multiplication and division of two float variables using functions.



In the main() function read two float values and call the functions to do the tasks.



We can also write the function definitions before the main() function, in this situation we can omit the declarations of functions.


Sample Test Cases
Test case 1
Enter·two·values·:·45 12	
Addition·of·two·values·=·57	
Subtraction·of·two·values·=·33
multiplication·of·two·values·=·540
division·of·two·values·=·3.75
*/
#include <iostream>
using namespace std;
float sum(float x, float y) {
	float sum = x+y;
	return sum;
}
float sub(float x, float y) {
	float sub = x-y;
	return sub;
}
float mul(float x, float y) {
	float mul = x*y;
	return mul;
}
float div(float x, float y) {
	float div = x/y;
	return div;
}
int main() {
	float a, b;
	cout << "Enter two values : ";
	cin >> a >> b;
	cout << "Addition of two values = " << sum(a, b) << endl;
	cout << "Subtraction of two values = " << sub(a, b) << endl;
	cout << "Multiplication of two values = " << mul(a, b) << endl;
	cout << "Division of two values = " << div(a, b) << endl;
}
