/*
Write a C++ program to generate the following formatted output.
	Number	  Square	 SquareRoot
     +1.00.....+1.00..........+1.00
     +2.00.....+4.00..........+1.41
     +3.00.....+9.00..........+1.73
     +4.00....+16.00..........+2.00
     +5.00....+25.00..........+2.24
     +6.00....+36.00..........+2.45
     +7.00....+49.00..........+2.65
     +8.00....+64.00..........+2.83
     +9.00....+81.00..........+3.00
    +10.00...+100.00..........+3.16
Note: Include math.h header file and use end of line character at the end.

Sample Test Cases
Test case 1
····Number····Square·····SquareRoot	
·····+1.00.....+1.00..........+1.00	
·····+2.00.....+4.00..........+1.41	
·····+3.00.....+9.00..........+1.73	
·····+4.00....+16.00..........+2.00	
·····+5.00....+25.00..........+2.24	
·····+6.00....+36.00..........+2.45	
·····+7.00....+49.00..........+2.65	
·····+8.00....+64.00..........+2.83	
·····+9.00....+81.00..........+3.00	
····+10.00...+100.00..........+3.16
*/
#include <iostream>
#include <math.h>
#include <iomanip>
using namespace std;
int main(){
	cout << setw(10) << "Number"
		 << setw(10) << "Square"
		 << setw(15) << "SquareRoot" << "\n";
	
	cout << fixed << setprecision(2) << showpos;
	
	for (int i = 1; i <= 10; i++){
		double num = i;
		double sq = i*i;
		double root = sqrt(i);
		
		cout << setfill('.') << setw(10) << num
			 << setfill('.') << setw(10) << sq
			 << setfill('.') << setw(15) << root << "\n";
	}
	return 0;
}
