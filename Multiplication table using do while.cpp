/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    int a,b,c=1;
    std::cout<<"Enter a no";
    std::cin>>a;
    do
    {
        b=a*c;
        std::cout<<a<<"*"<<c<<"="<<b<<std::endl;
        c=c+1;
    }
    while(c<=10);
    return 0;
}