/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include<stdio.h>
#include<math.h>
void main()
{
    int b,a,c,x;
    float y;
    scanf("%d%d%d",&a,&b,&c);
    x=(-b)+(sqrt(b*b-4*a*c));
    y=x/2*a;
    printf("%f",y);
    
    
}