/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include<iostream>

class Animal{
  int legs=4;
  public:
    void display1(){
      std::cout<<"\nLegs="<<legs;
    }
};
class Dog : public Animal{
  bool tail = true;
  public:
    void display2(){
      std::cout<<"\nTail="<<tail;
   }
};
int main()
{
  Animal a1;
  Dog d1;
  d1.display1();
  d1.display2();
}

