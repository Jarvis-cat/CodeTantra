/*
Now we will learn how an int data type can be assigned values from binary, octal, hex and character literals.

In the provided code, several integer variables are declared and initialized with different values. Your task is to complete the code by adding int keyword and make any necessary modifications in the code so that the variables can be declared and initialized correctly.

Make sure to maintain the correct output for each variable.


Sample Test Cases
Test case 1
decimalOne·value·=·1	
binaryThree·value·=·3	
octalEight·value·=·8	
hexTen·value·=·10
asciiValueOfOne·value·=·49	
asciiValueOfA·value·=·65	
asciiValueOfZ·value·=·90
*/
#include <iostream>
using namespace std;
int main() {
	int decimalOne = 1;
	cout << "decimalOne value = " << decimalOne << "\n";
	int binaryThree = 0b11;
	cout << "binaryThree value = " << binaryThree << "\n";
	int octalEight = 010;
	cout << "octalEight value = " << octalEight << "\n";
	int hexTen = 0xA;
	cout << "hexTen value = " << hexTen << "\n";
	int asciiValueOfOne = '1';
	cout << "asciiValueOfOne value = " << asciiValueOfOne << "\n";
	int asciiValueOfA = 'A';
	cout << "asciiValueOfA value = " << asciiValueOfA << "\n";
	int asciiValueOfZ = 'Z';
	cout << "asciiValueOfZ value = " << asciiValueOfZ << "\n";
}