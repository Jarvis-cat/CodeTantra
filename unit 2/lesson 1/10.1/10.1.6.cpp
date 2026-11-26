/*
Write a program to read a character and print "You entered a digit" when the given character is a digit.



At the time of execution, the program should print the message on the console as:

Enter a character : 
For example, if the user gives the input as 9:

Enter a character : 9
then the program should print the result as:

You entered a digit
Similarly, if the input is any character other than digit then it should not print any thing on the console.



Note: Do use a newline character (\n) at the end of the program.


Sample Test Cases
Test case 1
Enter·a·character·:·2	
You·entered·a·digit	
Test case 2
Enter·a·character·:·;
*/
#include <iostream>
using namespace std;
int main(){
	char a;
	cout<<"Enter a character : ";
	cin>>a;
	if (a>='0' && a<='9'){
		cout<<"You entered a digit";
		cout<<"\n";
	}
	return 0;
}