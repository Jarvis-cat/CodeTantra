/*
The main() function declares an integer variable factorial and initializes it to 1, which it will use to store the computed factorial value.

It uses a while-loop to iterate from 2 to n multiplying the loop counter in each iteration with the factorial and storing the product again in factorial.

At the time of execution, the program should print the message on the console as:
Enter an integer : 
For example, if the user gives the input as:
Enter an integer : 3
then the program should print the result as:
Factorial of 3 = 6
Note: Do use a newline character at the end of the program.

Sample Test Cases
Test case 1
Enter·an·integer·:·5	
Factorial·of·5·=·120
*/
#include <iostream>
using namespace std;
int fact(int n){
	int fact = 1, i = 2;
	while (i <= n){
		fact = fact * i;
		i++;
	}
	return fact;
}
int main(){
	int n;
	cout << "Enter an integer : ";
	cin >> n;
	cout << "Factorial of " << n << " = " << fact(n) << "\n";
	return 0;
}

