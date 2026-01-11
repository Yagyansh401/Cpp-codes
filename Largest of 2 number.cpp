/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    int a,b;
    std::cout<<"Enter two numbers";
    std::cin>>a>>b;
    if(a>b)
    std::cout<<a<<" is greater than "<<b;
    else
    std::cout<<b<<" is greater than "<<a;

    return 0;
}