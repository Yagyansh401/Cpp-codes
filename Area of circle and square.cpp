/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    int r,l,s;
    float a,b=3.14;
    
    std::cout<<"Enter radius of circle: ";
    std::cin>>r;
    a=b*r*r;
    std::cout<<"The area of circle is: "<<a;
    std::cout<<std::endl;
    std::cout<<"Enter length of square: ";
    std::cin>>l;
    s=l*l;
    std::cout<<"The area of square is: "<<s;

    return 0;
}