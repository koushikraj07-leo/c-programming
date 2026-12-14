/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{int size,i;
   int arr[]={10,20,30,40,50};
    size=sizeof(arr)/sizeof arr[0];
    for(i=0;i<5;i++)
    {
        printf("%d",arr[i]);
        
    }
    
    return 0;
}