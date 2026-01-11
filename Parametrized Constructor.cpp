/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
//Yagyansh 
//parameterized constructor
class YB
{
    public:
    int a;
    public:
    YB(int n)

    {
        a=n;
        std::cout<<"I scored "<<a<<" out of 50";
        
    }
};
int main()
{
    YB n(50);
    return 0;
}
