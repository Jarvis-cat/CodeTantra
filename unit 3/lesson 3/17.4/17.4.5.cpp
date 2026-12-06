/*
Write a program to illustrate storage classes.

Declare a global variable of int type with initial value 99 and increment the global variable value with in the function calls.

Declare an auto variable of int type in main() and read the value using cin.

Call the function incrementStaticValue() which consists a static variable with initial value 10, increment 1 by every time and display the static variable value.

Call the function incrementAutoValue() with an auto variable argument from main(), increment that argument 1 by every time and display the auto variable value.

Call the functions incrementStaticValue() and incrementAutoValue() 3 times and finally display the global variable and auto variable values.

At the time of execution, the program should print the message on the console as:
Enter a value : 
For example, if the user gives the input as:
Enter a value : 15
then the program should print the result as:
The static value : 10
The static value : 11
The static value : 12
The auto value : 15
The auto value : 15
The auto value : 15
Global variable value : 105
Local variable value : 15
Note: Do use the cout with a newline character to display the output.

Sample Test Cases
Test case 1
Enter·a·value·:·15	
The·static·value·:·10	
The·static·value·:·11	
The·static·value·:·12	
The·auto·value·:·15	
The·auto·value·:·15	
The·auto·value·:·15	
Global·variable·value·:·105	
Local·variable·value·:·15
*/
#include <iostream>
using namespace std;

int globalVar = 99;

void incrementStaticValue(){
	static int staticVariable = 10;
	cout << "The static value : " << staticVariable << "\n";
	staticVariable++;
	globalVar++;
}

void incrementAutoValue(int autoVar){
	cout << "The auto value : " << autoVar << "\n";
	autoVar++;
	globalVar++;
}

int main() {
	int localVar;
	cout << "Enter a value : ";
	cin >> localVar;
	
	incrementStaticValue();
	incrementStaticValue();
	incrementStaticValue();
	
	incrementAutoValue(localVar);
	incrementAutoValue(localVar);
	incrementAutoValue(localVar);
	
	cout << "Global variable value : " << globalVar << "\n";
	cout << "Local variable value : " << localVar << "\n";
	
	return 0;
}
