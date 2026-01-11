/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

struct Address
{
    char h[30];
    char n[30];
    long p;
};

struct Details
{
    char a[30];
    char c[30];
    long pn;
    Address a1;
};

int main()
{
    Details d;

    std::cout << "Enter Name of client: ";
    std::cin >> d.a;

    std::cout << "Enter city: ";
    std::cin >> d.c;

    std::cout << "Enter phone no.: ";
    std::cin >> d.pn;

    std::cout << "Enter House no.: ";
    std::cin >> d.a1.h;

    std::cout << "Enter Apartment Name: ";
    std::cin >> d.a1.n;

    std::cout << "Enter pincode: ";
    std::cin >> d.a1.p;

    std::cout << "\n--- Client Details ---\n";
    std::cout << "Name: " << d.a << "\n";
    std::cout << "City: " << d.c << "\n";
    std::cout << "Phone no.: " << d.pn << "\n";
    std::cout << "House no: " << d.a1.h << "\n";
    std::cout << "Apartment name: " << d.a1.n << "\n";
    std::cout << "Pincode: " << d.a1.p << "\n";

    return 0;
}
