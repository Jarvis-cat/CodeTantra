/*Click on  to understand how to write code which can perform counting.

Fill in the missing code in the given program.

Note: The conditions to pass a subject is external marks of a subject must be greater than or equal to 26 and total marks of a subject must be greater than or equal to 40.

Sample Test Cases
Test case 1
Enter·maths,·science·and·social·internal·marks·(Max.·marks:·30)·:·24 11 28	
Enter·maths,·science·and·social·external·marks·(Max.·marks:·70)·:·29 27 34	
External·maths·marks·=·29·Total·maths·marks·=·53	
External·science·marks·=·27·Total·science·marks·=·38
External·social·marks·=·34·Total·social·marks·=·62	
Number·of·subjects·passed·=·2
*/

#include <iostream>
using namespace std;
int main() {
	int external_maths_marks, external_science_marks, external_social_marks;
	int internal_maths_marks, internal_science_marks, internal_social_marks;
	int total_maths_marks, total_science_marks, total_social_marks;
	int external_pass_mark = 26, total_pass_mark = 40;
	int pass_count = 0;
	cout << "Enter maths, science and social internal marks (Max. marks: 30) : ";
	cin >> internal_maths_marks >> internal_science_marks >> internal_social_marks;
	// Read internal marks
	cout << "Enter maths, science and social external marks (Max. marks: 70) : ";
	// Read external marks
	cin >> external_maths_marks >> external_science_marks >> external_social_marks;
	total_maths_marks = internal_maths_marks + external_maths_marks; // Complete the statement
	total_science_marks = internal_science_marks + external_science_marks; // Complete the statement
	total_social_marks = internal_social_marks + external_social_marks; // Complete the statement
	// Write if statements to find pass_count
	cout << "External maths marks = " << external_maths_marks << " Total maths marks = " << total_maths_marks << endl;
	if (external_maths_marks >= external_pass_mark && total_maths_marks >= total_pass_mark){
		pass_count++;
	}
	cout << "External science marks = " << external_science_marks << " Total science marks = " << total_science_marks << endl;
	if (external_science_marks >= external_pass_mark && total_science_marks >= total_pass_mark){
		pass_count++;
	}
	cout << "External social marks = " << external_social_marks << " Total social marks = " << total_social_marks << endl;
	if (external_social_marks >= external_pass_mark && total_social_marks >= total_pass_mark){
		pass_count++;
	}
	cout << "Number of subjects passed = " << pass_count << endl;
}