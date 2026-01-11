/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>


int main() {
    int n;
    std::cout << "Enter number of terms: ";
    std::cin >> n;

    int a = 0, b = 1, i = 2;
   
    std::cout << a << " " << b << " ";

    if (n > 2) {
        do {
            int c = a + b;
            std::cout << c << " ";
            a = b;
            b = c;
            i++;
        } while (i < n);
    }

return 0;
}