/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    std::string str;
    std::cout<<"Enter a string: ";
    std::cin>>str;
    
    int n = str.length();
    bool isPalindrome = true;
    
    for(int i=0;i<n/2;i++)
    {
        if(str[i]!=str[n-1-i])
        {
            isPalindrome = false;
            break;
        }
    }
    if(isPalindrome)
    std::cout<<str<<" Is a palindrome. ";
    else
    std::cout<<str<<" Is not a palindrome. ";

    return 0;
}