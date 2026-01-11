/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    char characters[5];
    int i;
    std::cout<<"Enter 5 characters: ";
    for(i=0;i<5;i++){
        std::cin>>characters[i];
    }
    std::cout<<"The character at postion 3 is: ";
    std::cout<<characters[3]<<" ";
    
    return 0;
}