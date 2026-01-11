/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    int a,c,sum=0;
    std::cout<<"Enter any number: ";
    std::cin>>a;
    while(a>0)
  {  c=a%10;
    sum=sum+c;
    a=a/10;}
    std::cout<<"The sum of digits is: "<<sum;

    return 0;
}