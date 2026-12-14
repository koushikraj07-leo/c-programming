#include <stdio.h>
#include<stdbool.h>
int main()
{int size,i;

bool flag=1;
   int arr[]={14,15,2,18,9,25,8};
    for(i=0;i<size;i++)
    {
        if(5==arr[i])
    {
        flag=0;
        break;
    }
    }
    if(flag)
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }
    }
    
