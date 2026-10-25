/*You have two secret numbers, and you need to figure out how they relate to each other using a set of special tools. Your challenge is to write a program that uses these tools " >, >=, <, <=, ==, and != " to uncover all the secrets about how these numbers compare.



For example, consider two numbers 15 and 20.

15 < 20 is true.
15 <= 20 is true.
15 > 20 is false.
15 >= 20 is false.
15 == 20 is false.
15 != 20 is true.


Input Format:

A single line containing two space-separated integers.


Output Format:

Print six lines indicating the result of each comparison between the two numbers in the following order:
<num1> < <num2> is <result> 
<num1> <= <num2> is <result> 
<num1> > <num2> is <result> 
<num1> >= <num2> is <result> 
<num1> == <num2> is <result> 
<num1> != <num2> is <result>
Replace <num1> and <num2> with the input integers. Replace <result> with the string "true" or "false" (lowercase) based on the evaluation.


Sample Test Cases
Test case 1
15 20	
15·<·20·is·true	
15·<=·20·is·true	
15·>·20·is·false	
15·>=·20·is·false	
15·==·20·is·false	
15·!=·20·is·true	
Test case 2
100 100	
100·<·100·is·false
100·<=·100·is·true
100·>·100·is·false
100·>=·100·is·true
100·==·100·is·true	
100·!=·100·is·false*/

#include <iostream>
using namespace std;
int main(){
	int a,b;
	cin>>a>>b;
	cout<<boolalpha <<a <<" "<<"<"<<" "<<b<<" "<<"is"<<" "<<(a<b)<<endl;
	cout<<boolalpha <<a <<" "<<"<="<<" "<<b<<" "<<"is"<<" "<<(a<=b)<<endl;
	cout<<boolalpha <<a <<" "<<">"<<" "<<b<<" "<<"is"<<" "<<(a>b)<<endl;
	cout<<boolalpha <<a <<" "<<">="<<" "<<b<<" "<<"is"<<" "<<(a>=b)<<endl;
	cout<<boolalpha <<a <<" "<<"=="<<" "<<b<<" "<<"is"<<" "<<(a==b)<<endl;
	cout<<boolalpha <<a <<" "<<"!="<<" "<<b<<" "<<"is"<<" "<<(a!=b)<<endl;
	return 0;
}