/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
	int a;
	std::cout<<"enter any number:" ;
	std::cin>>a;
	int b=1;
	for(int i=1; i<=a; i++)
	{
		b=b*i;
	}
	std::cout<<"The factorial of number is "<<b;
	return 0;
}