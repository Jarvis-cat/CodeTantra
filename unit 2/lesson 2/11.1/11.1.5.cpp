/*
Write a program to find all roots of a quadratic equation using if-else-if statement.

At the time of execution, the program should print the message on the console as:
Enter coefficients a, b and c :
For example, if the user gives the input as:
Enter coefficients a, b and c : 2.5 4.6 1.75
then the program should print the result as:
root1 = -0.537377 and root2 = -1.30262
Note: Do use a newline character (\n) at the end.

Sample Test Cases
Test case 1
Enter·coefficients·a,·b·and·c·:·3 2 4	
Roots·are·imaginary⏎	
Test case 2
Enter·coefficients·a,·b·and·c·:·2 4 2	
root1·=·root2·=·-1⏎	
Test case 3
Enter·coefficients·a,·b·and·c·:·2.5 4.6 1.75	
root1·=·-0.537377·and·root2·=·-1.30262
*/
#include <iostream>
#include <cmath>
using namespace std;
int main(){
	float a,b,c;
	cout << "Enter coefficients a, b and c : ";
	cin >> a >> b >> c ;
	float discriminant = b*b - 4*a*c;
	if (discriminant > 0){
		float root1 = (-b + sqrt(discriminant)) / (2*a);
		float root2 = (-b - sqrt(discriminant)) / (2*a);
		cout << "root1 = " << root1 << " and root2 = " << root2 << "\n";
	}
	else if (discriminant == 0){
		float root1 = -b / (2*a);
		cout << "root1 = root2 = " << root1 << "\n";
	}
	else {
		cout << "Roots are imaginary\n";
	}
	return 0;
}
