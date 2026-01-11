/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
//Destructor
//Yagyansh
class YB
{
    public:
    int a;
    public:
    YB()
    {
        a=10;
        std::cout<<"Constructor is called a = "<<a;
    }
    public:
    ~YB()
    {
        a=0;
        std::cout<<"\nDestructor is called a= "<<a;
        
    }
};
int main()
{
    YB d2;
    return 0;
}