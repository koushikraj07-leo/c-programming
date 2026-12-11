/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdbool.h>

bool isprime(int n) {
    int flag = 0;

    if (n <= 1) {
        return false;
    }

    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            flag = 1;
            break;
        }
    }

    if (flag == 0) {
        return true;
    } else {
        return false;
    }
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (isprime(n)) {
        printf("%d is a prime number", n);
    } else {
        printf("%d is not a prime number", n);
    }

    return 0;
}