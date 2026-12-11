
#include <stdio.h>
#include<unistd.h>

void main()
{
 int default_pass=123,user_pass=0,count=3;
 while(1){
     printf("enter the pass");
     scanf("%d",&user_pass);
     if(user_pass==default_pass){
         printf("pass unlocked");
         return;
         
     }
         else{
             count--;
         if(count==0){
             printf("wait for 3sec to re-try again\n");
             sleep(3);
             continue;
             
         }
         printf("wrong pass%dattend", count);
     }
}    
 }
 