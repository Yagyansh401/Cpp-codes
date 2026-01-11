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
    float b=1;
    while(a>0)
    {
        b=a*b;
        a--;
    }
    std::cout<<"The factorial of number is "<<b;
    return 0;
}