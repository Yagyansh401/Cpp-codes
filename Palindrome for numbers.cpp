/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
	int a,b,c,d=0;
	std::cout<<"Enter a number";
	std::cin>>a;
	b=a;
	while(a>0)
	{
		c=a%10;
		d=(d*10)+c;
		a=a/10;
	}
	if(d==b)
		std::cout<<"Palindrome";
	else
		std::cout<<"Not palindrome";


	return 0;
}