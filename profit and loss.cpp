/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    int cp,sp;
    std::cout<<"Enter the cost price: ";
    std::cin>>cp;
    std::cout<<"Enter the selling price: ";
    std::cin>>sp;
    if(sp>cp)
    {
        std::cout<<"profit"<<std::endl;
        std::cout<<"Amount "<<sp-cp<<std::endl;
    }
    else if(sp<cp)
    {
        std::cout<<"Loss"<<std::endl;
        std::cout<<"Amount"<<cp-sp<<std::endl;
    }
    else
    std::cout<<"Invalid input";
    return 0;
}