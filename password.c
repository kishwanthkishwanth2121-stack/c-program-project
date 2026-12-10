/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<unistd.h>
void main()
{
    int default_pass=123,user_pass=0,count=3;
    while(1){
        printf("enter pass");
        scanf("%d",&user_pass);
        if(user_pass==default_pass){
            printf("pass unlocked");
            return;
        }
        else{
            count--;
            if(count==0){
                printf("wait for 3 sec");
                sleep(3);
                continue;
            }
            printf("wrong pass%d attempts\n",count);
        }
    }
}