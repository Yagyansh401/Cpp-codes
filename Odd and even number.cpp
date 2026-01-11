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
    std::cout<<"Enter any number:";
    std::cin>>a;
    if(a%2==0)
     std::cout<<"The no is even";
    else
     std::cout<<"The no is odd";
    return 0;
}