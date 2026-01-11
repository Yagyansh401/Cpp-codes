/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;
int main() {
    int c;
    int a, b;
    std::cout << "Enter start and end of range: ";
    std::cin >> a >> b;

    for (int i = a; i <= b; i++) {
        if (i < 2)  continue;

        c = 1; 
        for (int j = 2; j*j  <= i; j++) { 
            if (i % j == 0) {
                c = 0; 
                break;
            }
        }

        if (c == 1) {
            std::cout << i << " ";
        }
    }

    std::cout << endl;
    return 0;
}
