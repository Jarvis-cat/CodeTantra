/*
The getline() function is used to read a string that ends with a new line character (\n) from the standard input device.

It is a member function of the istream class and it is involved with an istream object cin.

The format of getline() is:
cin.getline(char *, size);
Let us consider an example:
char ch[20];
cin.getline(ch, 20);
Here ch is an array of type char, cin.getline() is used to read a line of text from the input stream and it is terminated as soon as either a new line character (\n) is encountered or maximum size of characters are read.

By reading characters using getline(), one character in size is reserved for null character '\0'.

Complete the missing cde below

Sample Test Cases
Test case 1
Enter·a·string·:·Ganga is a river	
The·given·text·is·:·Ganga·is·a·river
*/
#include <iostream>
using namespace std;
int main() {
	char ch[20];
	cout << "Enter a string : ";
	cin.getline(ch,20)
;	cout << "The given text is : " << ch << endl;
}
