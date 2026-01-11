/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    int a,sum=0,dig;
    std::cout<<"Enter a number: ";
    std::cin>>a;
    for(int b=a;b>0;b=b/10)
    {
        dig=b%10;
        sum=sum+dig;
    }
    std::cout<<sum;

    return 0;
}