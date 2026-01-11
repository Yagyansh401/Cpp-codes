/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int main()
{
    int arr1[5];
    int arr2[5];
    int arr3[5];
    int i,j,k,l;
    
    std::cout<<"array 1: ";
    for(i=0;i<5;i++){
        std::cin>>arr1[i];
    }
    std::cout<<"array 2: ";
    for(j=0;j<5;j++){
        std::cin>>arr2[j];
    }
    {   
        for(k=0;k<5;k++)
        arr3[k]=arr1[k]+arr2[k];
    }
    std::cout<<"array 3: ";
    for(l=0;l<5;l++){
        std::cout<<arr3[l]<<" ";
    }
    return 0;
}