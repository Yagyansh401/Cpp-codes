/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
class Student{
    public:
        int roll;
        char name[20];
        
        void getData()
        {
            std::cout<<"\nEnter roll no.:";
            std::cin>>roll;
            std::cout<<"\nEnter Name: ";
            std::cin>>name;
        }
        void display()
        {
            std::cout<<"\nRoll no.:"<<roll;
            std::cout<<"\nName:"<<name;
        }
};
int main()
{
    Student *ptr = new Student;
    std::cout<<"\nEnter Student detais:";
    ptr->getData();
    std::cout<<"\nDisplaying Details: ";
    ptr->display();
    delete ptr;
    std::cout<<"\nMemory Released succesfully";
    return 0;
}