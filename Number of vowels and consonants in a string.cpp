/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
	std::string str;
	int vowels=0,consonants=0;

	std::cout<<"Enter a String: ";
	std::cin>>str;

	for(int i=0; i<str.length(); i++)
	{
		char ch=str[i];
		if (ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||
		        ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
			vowels++;
		else if((ch>='A' && ch<= 'Z') || (ch>='a' && ch<='z'))
			consonants++;

	}
	std::cout<<"\nNumber of vowels: " <<vowels;
	std::cout<<"\nNumber of consonants: "<<consonants;

	return 0;
}