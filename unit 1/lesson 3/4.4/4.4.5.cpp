/*The below code has text which prints "BjarneStroustrupDennisRitchie".

Make the suggested changes to the code such that it prints "BjarneStroustrupDennisRitchie" as shown below.
Bjarne	Stroustrup
Dennis	Ritchie
For this you will have to follow the below steps in introducing \t TAB character and \n new line character appropriately:
Insert a \t between "Bjarne" and "Stroustrup", make sure not to insert any extra space or any other character apart from \t.
Insert a \n between "Stroustrup" and "Dennis", make sure not to insert any extra space or any other character apart from \n.
Insert a \t between "Dennis" and "Ritchie", make sure not to insert any extra space or any other character apart from \t.

Sample Test Cases
Test case 1
Bjarne→Stroustrup	
Dennis→Ritchie*/

#include <iostream>
using namespace std;
int main() {
	cout << "Bjarne\tStroustrup\nDennis\tRitchie\n";
}