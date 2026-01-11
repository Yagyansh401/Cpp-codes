/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    int a,sum=0,b,c;
    std::cout<<"Enter a number: ";
    std::cin>>a;
    b=a;
    do{
        c=b%10;
        sum=sum+c;
        b=b/10;
    }
    while(b>0);
    std::cout<<"sum of digits of "<<a<<" is "<<sum;
    return 0;
}