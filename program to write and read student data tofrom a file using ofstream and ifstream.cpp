/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <fstream>

int main()
{
    char name[30];
    int roll;
    char CLASS[20];

    std::ofstream fout("student.txt");
    std::cout << "Enter Name: ";
    std::cin >> name;
    std::cout << "Enter Roll no.: ";
    std::cin >> roll;
    std::cout << "Enter Class and Division: ";
    std::cin >> CLASS;

    fout << name << " " << roll << " " << CLASS;
    fout.close();

    std::ifstream fin("student.txt");
    fin >> name >> roll >> CLASS;
    fin.close();

    std::cout << "\nData from file:\n";
    std::cout << "Name: " << name << "\nRoll: " << roll << "\nClass: " << CLASS << std::endl;

    return 0;
}
