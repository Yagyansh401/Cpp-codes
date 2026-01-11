/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

struct Student
{
    char a[30];
    int b,c;
};

    int main()
{
    Student s;
    std::cout<<"Enter Student name:";
    std::cin>>s.a;
    std::cout<<"Enter Roll no.: ";
    std::cin>>s.b;
    std::cout<<"Enter marks:";
    std::cin>>s.c;
    std::cout<<"Student Details:";
    std::cout<<"\nName: "<<s.a;
    std::cout<<"\nRoll no.:"<<s.b;
    std::cout<<"\nMarks:"<<s.c;

    return 0;
}