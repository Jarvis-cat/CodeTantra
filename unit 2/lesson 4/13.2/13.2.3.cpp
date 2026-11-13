/*
C++ provides a statement called continue; which can be applied in loops to skip the execution of the remaining statements in the loop and start from the beginning of the same loop.

While a break; transfers control out (meaning terminates) the loop, a continue; statement transfers control to the innermost enclosing for, while and do statements and continues with next iteration.

Similar to a break statement, a continue statement can be written simply as continue;.

int i;
for (i = 1; i < 10; i++) {
	if (i % 2 == 0) {
		continue; // transfers control to for-loop, if i is divisible by 2. 
	}
	cout << "i : " << i << endl;
}
The above code skips printing all even numbers.

Whenever the control encounters continue in a for loop then control will go to the update section which usually contains the code to increment/decrement.

Click on  to understand the working of a continue statement.

Take an integer n from the user and Write a program to print all the even numbers by skipping all the odd numbers till n using the continue statement

Sample Test Cases
Test case 1
10	
i·:·2	
i·:·4	
i·:·6	
i·:·8	
Test case 2
18	
i·:·2	
i·:·4	
i·:·6	
i·:·8	
i·:·10	
i·:·12	
i·:·14	
i·:·16	
Test case 3
7	
i·:·2	
i·:·4	
i·:·6	
Test case 4
3	
i·:·2
*/
#include <iostream>
using namespace std;
int main() {
	//Write your code here..
	int n;
	cin >> n;
	for (int i= 1; i < n; i++){
		if ( i% 2 != 0){
			continue;
		}
		cout << "i : " << i << "\n";
	}
}