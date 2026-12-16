#include <stdio.h>
#include <string.h>

void main() {
    char name[50] = "koushik";
    int len = strlen(name);
    char name2[len + 1]; 
    
    int i, j;
    for (i = len - 1, j = 0; i >= 0; i--, j++) {
        name2[j] = name[i];
    }
    
   // 
   
   name2[j] = '\0'; 

    printf("%s\n", name2);
}
