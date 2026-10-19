/*A wide character is a computer character datatype that generally has a size greater than the 8-bit character. The increased datatype size allows for the use of larger coded character sets.

The wide characters are defined using datatype wchar_t in C++.

The wchar_t type is intended for storing compiler-defined wide characters, which may be unicode characters in some compilers.

The wchar_t data type is used to display wide characters that will occupy 16 bits. This datatype occupies either 2 or 4 bytes depending on platform considerations.

Identify the error in the below code and correct it.


Sample Test Cases
Test case 1
Wide·character·value·=·16706	
Size·of·the·wide·char·=·4*/

#include <iostream>
using namespace std;
int main() {
	wchar_t w = 'AB'; // Write the correct data type
	cout << "Wide character value = " << w << '\n';
	cout << "Size of the wide char = " << sizeof(w) << "\n";
}