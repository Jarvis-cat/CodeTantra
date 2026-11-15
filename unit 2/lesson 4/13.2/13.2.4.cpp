/*
Whenever a continue statement appears in the inner loop of a nested loop structure, the control is transferred to the next iteration of the inner loop.

Read an integer n from the user. Your task is to :
Declare two integer variables i and j.
Iterate the outer loop from i = 1 to n and Iterate the inner loop from j = 1 to n
if i==j skip to print the values otherwise print the i and j values as shown in the displayed test cases and observe the result.

Sample Test Cases
Test case 1
3	
i·:·1·j·:·2	
i·:·1·j·:·3	
i·:·2·j·:·1	
i·:·2·j·:·3	
i·:·3·j·:·1	
i·:·3·j·:·2	
Test case 2
4	
i·:·1·j·:·2	
i·:·1·j·:·3	
i·:·1·j·:·4	
i·:·2·j·:·1	
i·:·2·j·:·3	
i·:·2·j·:·4	
i·:·3·j·:·1	
i·:·3·j·:·2	
i·:·3·j·:·4	
i·:·4·j·:·1	
i·:·4·j·:·2	
i·:·4·j·:·3
*/
#include <iostream>
using namespace std;
int main() {
	//Write your code here....
	int n,i,j;
	cin >> n;
	
	for (i=1; i<=n; i++){
		for (j=1; j <= n; j++){
			if ( i==j){
				continue;
			}
			cout << "i : " << i << " j : " << j << "\n";
		}
	}
	
	return 0;
	
	
}
