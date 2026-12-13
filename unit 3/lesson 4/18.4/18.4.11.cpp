/*
The below sample code is to solve the towers of hanoi problem using recursion process.

The towers of hanoi problem is a puzzle to solve in any programming language.

In this problem you are given a set of three poles and n disks, with each disk a different size.

Let's name the poles are A, B, and C, and let's number the disks from 1 (smallest disk) to n (largest disk).

At the beginning, all n disks are on pole A, in order of decreasing size from bottom to top, so that disk n is on the bottom and disk 1 is on the top.

The objective of the puzzle is to move the entire disks from A to C, obeying the following simple rules:
Only one disk can be moved at a time.
Each move consists of taking the upper disk from one of the pole and placing it on top of another pole i.e. a disk can only be moved if it is the uppermost disk on a pole.
No disk may be placed on top of a smaller disk.
For example if the number of disks are given as 2 then the output will be:
Move disk - 1 from pole A to B
Move disk - 2 from pole A to C
Move disk - 1 from pole B to C
Click on the  button to know how the towers of hanoi problem solved using recursion process.

Fill in the missing code so that it produces the desired output.

Sample Test Cases
Test case 1
Enter·number·of·disks·:·3	
Move·disk·-·1·from·pole·A·to·C	
Move·disk·-·2·from·pole·A·to·B	
Move·disk·-·1·from·pole·C·to·B	
Move·disk·-·3·from·pole·A·to·C	
Move·disk·-·1·from·pole·B·to·A	
Move·disk·-·2·from·pole·B·to·C	
Move·disk·-·1·from·pole·A·to·C
*/

void hanoi(int n, char a, char b, char c) {
	if (n==1) { // Fill the condition
		cout << "Move disk - " << 1 << " from pole " << a << " to " << c << endl; // Complete the statement
	} else {
		hanoi(n-1,a,c,b ); // Fill the arguments in the function call
		cout << "Move disk - " << n << " from pole " << a << " to " << c << endl; // Complete the statement
		hanoi( n-1,b,a,c); // Fill the arguments in the function call
	}
}
