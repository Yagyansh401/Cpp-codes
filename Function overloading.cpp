/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int add(int a, int b) {
    return a + b;
}

float add(float a, float b) {
    return a + b;
}

int add(int a, int b, int c) {
    return a + b + c;
}

int main() {
    std::cout << "Add function with int parameter: " << add(1, 3) << std::endl;
    std::cout << "Add function with float parameter: " << add(1.34f, 3.3) << std::endl;
    std::cout << "Add function with 3 parameters: " << add(1, 12, 3) << std::endl;

    return 0; 
}
