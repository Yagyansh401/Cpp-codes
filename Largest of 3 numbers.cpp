/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    int a,b,c;
    std::cout<<"Enter 3 numbers ";
    std::cin>>a>>b>>c;
    if(a>b && a>c)
    std::cout<<a<< "is largest";
    else if (b>c && b>a)
    std::cout<<b<<" is largest";
    else if(c>a && c>b)
    std::cout<<c<<" is largest";
    else
    std::cout<<"All numbers are equal";

    return 0;
}