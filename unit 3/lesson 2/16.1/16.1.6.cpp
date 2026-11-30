/*
An array of strings is a two-dimensional character array.

The size of the first index (rows) determines the number of strings and the size of the second index (columns) determines maximum length of each string.

The syntax of declaring an array of strings is:
char array_name[row_size][column_size];
Let us consider an example:
char str[4][7] = {"First", "Second", "Third", "Four" };
In the above statement str is an array name which refers 4 strings and each string of maximum length is 7.

The memory allocation to the array str is looks like as:
F	i	r	s	t	\0	
S	e	c	o	n	d	\0
T	h	i	r	d	\0	
F	o	u	r	\0		
It is very easy to access an individual string, by just specifying the first index as str[0] we can access the first string.

Complete the code to understand array of strings concept.

Sample Test Cases
Test case 1
The·first·nation·is·:·India	
The·last·nation·is·:·Russia
*/
#include <iostream>
using namespace std;
int main() {
	char str[4][10] = {"India","China","England","Russia"};
	cout << "The first nation is : " << str[0] << endl; // Print the first nation
	cout << "The last nation is : " << str[3] << endl; // Print the last nation
}
