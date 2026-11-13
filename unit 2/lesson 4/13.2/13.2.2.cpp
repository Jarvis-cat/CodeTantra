/*
Whenever a break; statement appears in the inner loop of a nested loop structure, the control comes out only from the inner loop, but not from the outer loops.

Read an integer n from the user. Your task is to :
Declare two integer variables i and j
Iterate the outer loop from i = 1 to n and Iterate the inner loop from j = 1 to n
if i==j break the inner loop otherwise print the i and j values as shown in the displayed test cases and observe the result.

Sample Test Cases
Test case 1
5	
i·:·2·j·:·1	
i·:·3·j·:·1	
i·:·3·j·:·2	
i·:·4·j·:·1	
i·:·4·j·:·2	
i·:·4·j·:·3	
i·:·5·j·:·1	
i·:·5·j·:·2	
i·:·5·j·:·3	
i·:·5·j·:·4	
Test case 2
3	
i·:·2·j·:·1	
i·:·3·j·:·1	
i·:·3·j·:·2
*/
#include <iostream>
using namespace std;
int main() {
	int n,i,j;
	cin >> n;
	for (i=1 ; i <= n; i++){
		for (j = 1; j <= n; j++){
			if (i == j){
				break;
			}
			cout << "i : " <<i << " j : "<< j << "\n";
		}
	}
	return 0;
}
