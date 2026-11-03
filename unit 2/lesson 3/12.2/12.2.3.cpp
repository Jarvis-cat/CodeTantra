/*
Fill in the missing code in the below code to read an integer number and print the multiplication table of the given number.



For example if the input is given as 3, then the output will be

3 * 1 = 3
3 * 2 = 6
3 * 3 = 9
....
...
3 * 10 = 30
Note: Do use a newline character (\n).


Sample Test Cases
Test case 1
Enter·an·integer·number·:·2	
2·*·1·=·2	
2·*·2·=·4	
2·*·3·=·6	
2·*·4·=·8	
2·*·5·=·10	
2·*·6·=·12	
2·*·7·=·14	
2·*·8·=·16
2·*·9·=·18	
2·*·10·=·20	
Test case 2
Enter·an·integer·number·:·3	
3·*·1·=·3	
3·*·2·=·6	
3·*·3·=·9	
3·*·4·=·12	
3·*·5·=·15	
3·*·6·=·18	
3·*·7·=·21	
3·*·8·=·24	
3·*·9·=·27	
3·*·10·=·30
*/
#include <iostream>
using namespace std;
int main() {
	int n, i = 1;
	cout << "Enter an integer number : ";
	cin >> n;
	do {
		cout << n << " * " << i << " = " << (n*i) << "\n";
		i++;
	} while (i <= 10);
	return 0;
}
