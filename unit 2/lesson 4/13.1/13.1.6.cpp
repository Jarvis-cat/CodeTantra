/*
Write a program to generate the following formatted output.
	Number	  Square
         1*********1
         2*********4
         3*********9
         4********16
         5********25
         6********36
         7********49
         8********64
         9********81
        10*******100

Note: Do use the cout with a newline character to display the output.

Sample Test Cases
Test case 1
····Number····Square	
·········1*********1	
·········2*********4	
·········3*********9	
·········4********16	
·········5********25	
·········6********36	
·········7********49	
·········8********64	
·········9********81	
········10*******100
*/
#include <iostream>
using namespace std;
int main(){
	cout << "    Number    Square\n";
	
	for (int i = 1; i <= 10; i++){
		int sq = i*i;
		if ( i< 10){
			cout << "         " << i;
		}
		else{
			cout << "        " << i;
		}
		
		if (sq <10){
			cout << "*********" << sq << "\n";
		}
		else if (sq < 100){
			cout << "********" << sq << "\n";
		}
		else {
			cout << "*******" << sq << "\n";
		}
	}
	return 0;
}
