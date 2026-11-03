/*
The below sample code should print the series of a numbers like 1 3 7 15 31......, up to a given number and places a space between numbers.



Fill in the missing code so that it produces the desired output.


Sample Test Cases
Test case 1
Enter·the·upper·limit·of·the·series·:·45	
1·3·7·15·31·	
Test case 2
Enter·the·upper·limit·of·the·series·:·75	
1·3·7·15·31·63·
*/
#include <iostream>
using namespace std;
int main() {
	int i = 1, n;
	cout << "Enter the upper limit of the series : ";
	cin >> n;
	do {
		cout << i << " ";
		i = i*2 + 1;
	} while (i<=n);
	return 0;
}
