/*
The below sample code finds the value of the Sine Series.

Sine Series is a series which is used to find the value of sin(x), where x is the angle in radians.

The formula of Sine Series is sin(x) = x - x3/3! + x5/5! - x7/7! + ..... For simplicity, limit the number of terms in your computation for this formula to n terms only.

Use the formula radians = (degrees * 3.14) / 180 to convert from degrees to radians.

The code in the main() function reads float variable x and integer variable n. It uses a for loop to iterate from 1 to n and print the series.

Fill in the missing code in the below program to produce the desired results.

Sample Test Cases
Test case 1
Enter·the·value·of·n·:·5	
Enter·degrees·:·120	
The·sine·value·=·0.866638
*/
#include <iostream>
using namespace std;
int main() {
	int n, i;
	float degrees, radians, sum, term;
	cout << "Enter the value of n : ";
	//Read n value
	cin >> n;
	cout << "Enter degrees : ";
	// Read degrees value
	cin >> degrees;
	radians = (degrees * 3.14) / 180; //converting degrees to radians
	term = radians, sum = radians; // Assign the first value
	for (i=1; i < n; i++) { // Write the initialization, condition anfd increment parts
		term = ((-term) * (radians * radians)) / ((2 * i) * (2 * i + 1));
		sum = sum + term;
	}
	cout << "The sine value = " << sum << endl;
}
