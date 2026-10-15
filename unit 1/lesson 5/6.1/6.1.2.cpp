/*
Write a program that should print the result of dividing two float values in fixed form and scientific form, where the variables num2 is numerator and num1 is denominator.

At the time of execution, the program should print the message on the console as:
Enter two float values : 
For example, if the user gives the input as:
Enter two float values : 2.34 5.13
then the program should print the result as:
Division result in fixed form = 2.19231
Division result in scientific form = 2.192308e+00
Note: Do use the cout with a newline character (\n) at the end.

Sample Test Cases
Test case 1
Enter·two·float·values·:·2.34 5.13	
Division·result·in·fixed·form·=·2.19231	
Division·result·in·scientific·form·=·2.192308e+00
Test case 2
Enter·two·float·values·:·23.45678 1.387	
Division·result·in·fixed·form·=·0.05913
Division·result·in·scientific·form·=·5.913002e-02
*/
#include <iostream>
#include <iomanip>
using namespace std;
int main() {
	float a,b;
	cout << "Enter two float values : ";
	cin >> a >> b;
	float c = b/a;
	cout << "Division result in fixed form = " << fixed << setprecision(5) << c << "\n";
	cout << "Division result in scientific form = " << setprecision(6) << scientific << c << "\n";
	return 0;
}