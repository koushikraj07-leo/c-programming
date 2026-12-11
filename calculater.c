

#include <stdio.h>
int main()
{
    int n1,n2,choise,res;
    printf("enter the number");
    scanf("%d",&n1);
    scanf("%d",&n2);
    printf("press the 1 for add,press the 2 for sub,press the 3 for mul,press the 4 for division");
    scanf("%d",&choise);
    if(choise==1){
     res=n1+n2;
     printf("add:%d",res);
    }
    else if (choise==2){
        res=n1-n2;
        printf("sub:%d",res);
    }
    else if(choise==3){
        res=n1*n2;
        printf("mul:%d",res);}
        else if (choise==3){
            res=n1/n2;
            printf("div%d:",res);}
        
        }
    
