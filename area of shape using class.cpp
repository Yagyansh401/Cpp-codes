/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

class Shape
{
    public:
        float area(int choice,float x,float y=0)
        {
            if (choice==1)
            return 3.14*x*x;
            else if(choice==2)
            return x*y;
            else
            return 0;
        }
};
int main(){

    Shape s;
    std::cout<<"\nArea of circle(r=4) is:"<<s.area(1,4);
    std::cout<<"\nArea of rectangle(l=4,b=6) is: "<<s.area(2,4,6);
    
    return 0;}