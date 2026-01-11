/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <fstream>
#include <cstring>   // for strcmp
#include <cstdio>    // for remove, rename

int main() {
    char name[20], sname[20];
    int roll, found = 0;

    std::cout << "Enter name to search: ";
    std::cin >> sname;

    std::ifstream fin("student.txt");
    std::ofstream fout("temp.txt");

    while (fin >> name >> roll) {
        if (strcmp(name, sname) == 0) {
            found = 1;
            std::cout << "Enter new roll: ";
            std::cin >> roll;
        }
        fout << name << " " << roll << std::endl;
    }

    fin.close();
    fout.close();

    std::remove("student.txt");
    std::rename("temp.txt", "student.txt");

    if (found)
        std::cout << "Record updated.";
    else
        std::cout << "Record not found.";

    return 0;
}
