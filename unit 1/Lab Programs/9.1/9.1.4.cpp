/*
Write a program to find the new price of a product after a discount is applied, using assignment operators. The original price and the discount percentage are integers, and the discount amount is the given percentage of the original price.

Input Format:

The first line contains an integer, the original price of the product.
The second line contains an integer, the discount percentage.


Output Format:

Print “New price: “ followed by the new price on the same line. The new price is an integer, printed without a decimal point.

Sample Test Cases
Test case 1
100	
50	
New·price:·50	
Test case 2
480	
40	
New·price:·288
*/
#include <iostream>
using namespace std;
int main(){
	float original_price, discount,discount_price;
	cin>>original_price;
	cin>>discount;
	discount_price= original_price*((float)discount/100);
	cout<<"New price:"<<" "<<(int(original_price-=discount_price))<<endl;
	return 0;
}