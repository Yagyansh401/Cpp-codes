/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    int a,b;
    char op;
    std::cout<<"Enter first number ";
    std::cin>>a;
    std::cout<<"Enter second number ";
    std::cin>>b;
    std::cout<<"Enter arimthmetic operator";
    std::cin>>op;
    switch(op)
{
    case '+':
        std::cout<<a+b;
        break;
    case '-':
        std::cout<<a-b;
        break;
    case '*':
        std::cout<<a*b;
        break;
    case '/':
        std::cout<<a/b;
        break;
    case '%':
        std::cout<<a%b;
        break;
    default:
        std::cout<<"Invalid";
        break;
}
    return 0;
}