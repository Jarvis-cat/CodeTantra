/*
When an if-else construct appear as a statement within another if-block or a else-block, it is referred to as nesting of if-else construct.

Below is an example of a nested if-else construct:
if (expression_1) {
	if (expression_2) {
		if (expression_3) {
			statement_1;
		} else {
			statement_2;
		}
	} else {
		statement_3;
	}
}
In the above syntax, the statement_2 will be executed only when the conditions in expression_1 and expression_2 results true and expression_3 evaluates to false.

Click on  to understand the working of a nested if-else construct by finding the largest of given three numbers.

Go through the given live demo to familiarize yourself withnested if-else usage and write a program to find the largest number among the given numbers. Print the result as shown in the test cases.

Sample Test Cases
Test case 1
Enter·three·integer·values·:·23 12 10	
23·is·greater·than·12·and·10
*/

#include <iostream>
using namespace std;
int main(){
	int a , b , c;
	cout <<"Enter three integer values : ";
	cin >> a >> b >> c;
	if (a>b && a>c){
		cout << a << " is greater than " << b << " and " << c << "\n";
	}
	else if (b>c && b>a){
		cout << b << " is greater than " << a << " and " << c << "\n" ;
	}
	else{
		cout << c << " is greater than "<< a << " and " << b << "\n";
	}
	return 0;
}