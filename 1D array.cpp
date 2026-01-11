/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    int numbers[5];
    int i;
    
    std::cout<<"Enter 5 numbers: ";
    for(i=0;i<5;i++){
        std::cin>>numbers[i];
    }
    
    std::cout<<"you Entered: ";
    for(i=0;i<5;i++){
        std::cout<<numbers[i]<<" ";  
    }
    return 0;
}