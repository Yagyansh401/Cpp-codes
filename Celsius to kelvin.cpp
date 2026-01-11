/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    float a,b;
    std::cout<<"Enter temperature in celsius";
    std::cin>>a;
    b=a*9/5+32;
    std::cout<<"The temperature in kelvin is "<<b;

    return 0;
}