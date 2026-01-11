/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
int fibo(int n)
{
    if(n==1)
    return 1;
    else if(n==0)
    return 0;
    else 
    return fibo(n-1)+fibo(n-2);
}
int main()
{
    int a;
    std::cout<<"Enter a number: ";
    std::cin>>a;
    for(int i=0;i<a;i++)
    {
        std::cout<<fibo(i)<<" ";
    }

    return 0;
}