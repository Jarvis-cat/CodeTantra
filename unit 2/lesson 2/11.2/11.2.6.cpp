/*
Write a program to calculate the area of a circle, a rectangle, or a triangle, depending on the user's choice, using switch-case.



At the time of execution, the program should print the message on the console as:

1.Area of circle
2.Area of rectangle
3.Area of triangle
Enter your choice : 


Let us see different results for different choices given by the user:



For example, if the choice is 1 and the input is given as:

Enter radius of the circle : 3.56
Then the program should print the result as:

The area of circle = 39.7951
Here, consider the pi value as 3.14 to calculate the area of a circle



In the same way, if the choice is 2 and the input is given as:

Enter length and breadth of rectangle : 3.4 6.2
Then the program should print the result as:

The area of rectangle = 21.08


Similarly, if the choice is 3 and the input is given as:

Enter three sides of a triangle : 5.6 3.4 5
Then the program should print the result as:

The area of triangle = 8.4


Note: If the option is other than 1, 2, or 3 then display a message "Wrong choice!!!" on the console and do use a newline character (\n) at the end of the program.


Sample Test Cases
Test case 1
1.Area·of·circle
2.Area·of·rectangle	
3.Area·of·triangle
Enter·your·choice·:·3	
Enter·three·sides·of·a·triangle·:·3 4 3	
The·area·of·triangle·=·4.47214	
Test case 2
1.Area·of·circle
2.Area·of·rectangle	
3.Area·of·triangle
Enter·your·choice·:·1	
Enter·radius·of·the·circle·:·3.56	
The·area·of·circle·=·39.7951	
Test case 3
1.Area·of·circle
2.Area·of·rectangle	
3.Area·of·triangle
Enter·your·choice·:·2	
Enter·length·and·breadth·of·rectangle·:·3.4 6.2	
The·area·of·rectangle·=·21.08
*/
#include <iostream>
#include <cmath>
using namespace std;
int main(){
	int n;
	cout << "1.Area of circle\n";
	cout << "2.Area of rectangle\n";
	cout << "3.Area of triangle\n";
	cout << "Enter your choice : ";
	cin >> n;
	
	switch(n){
		
		case 1:{
			float r;
			cout << "Enter radius of the circle : ";
			cin >> r;
			float are = r*r*3.14;
			cout << "The area of circle = " << are << "\n";
			break;
		}
		case 2:{
			float l,bre;
			cout << "Enter length and breadth of rectangle : ";
			cin >> l >> bre;
			float area1 = l*bre;
			cout << "The area of rectangle = " << area1 << "\n";
			break;
		}
		case 3:{
			float a,b,c;
			cout << "Enter three sides of a triangle : ";
			cin >> a >> b >> c;
			float s = (a+b+c)/2;
			float area = sqrt(s * (s-a) * (s-b) * (s-c));
			cout << "The area of triangle = " << area << "\n";
			break;
		}
		default:
			cout << "Wrong choice!!!!\n";
	}
	return 0;
}
