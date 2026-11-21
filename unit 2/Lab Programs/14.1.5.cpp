/*
Write a program in C++ to print even and odd numbers between 
 and 
 using a do-while loop. The maximum number up to which numbers are printed will be given by the user.



Input Format:

An integer num which specifies the maximum number up to which even and odd numbers should be printed.


Output Format:

In the first line print the even numbers between 1 and num, separated by a single space.
In the second line print the odd numbers between 1 and num, separated by a single space.


Constraints:
2<= num <=100

Sample Test Cases
Test case 1
10	
2·4·6·8·10·	
1·3·5·7·9·	
Test case 2
5	
2·4·	
1·3·5·
Test case 3
15	
2·4·6·8·10·12·14·	
1·3·5·7·9·11·13·15·	
Test case 4
2	
2·	
1·
*/
#include <iostream>
using namespace std;
int main (){
	int num;
	cin >> num;
	int i = 2;
	do{
		cout << i << " ";
		i = i + 2;
	} while ( i <= num );
	cout <<endl;
	i = 1;
	do{
		cout << i << " ";
		i = i + 2;
	} while ( i <=num );
	cout << "\n";
	return 0;
}
