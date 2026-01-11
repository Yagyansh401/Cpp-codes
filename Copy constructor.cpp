/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
//Yagyansh 
//copy constructor
class YB
{
    private:
    int a;
    public:
    YB(int r)
    {
        a=r;
        std::cout<<"Constructor is called a = "<<a;
    }
    YB(const YB & b)
    {
        std::cout<<"\nCopy constructor is called ";
        a=b.a;
}
void display()
{
    std::cout<<"\nAge of current object ";
    
}
};
int main()
{
    YB t(33);
    YB t2(t);
    t2.display();
    return 0;
}