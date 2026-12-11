#include <stdio.h>
#include <stdbool.h>

bool isprime(int n, int i) {
    if (i == n) {
        return 1;
    }

    if (n % i == 0) {
        return 0;
    }

    i++;

    return isprime(n, i);
}

int main() {
    int n = 7, i = 2, c;

    c = isprime(n, i);

    printf("%d", c);

    return 0;
}