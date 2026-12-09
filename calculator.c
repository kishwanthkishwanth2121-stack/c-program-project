/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
void main()
{
int n1,n2,choise,res;
printf("enter two number");
scanf("%d",&n1);
scanf("%d",&n2);
printf("press 1 for add,press 2 for sub,press 3 for multiplication,press 4 for division,press 5 for percentage");
scanf("%d",&choise);
if(choise==1){
    res=n1+n2;
    printf("add:%d",res);
}
else if(choise==2){
    res=n1-n2;
    printf("sub:%d",res);
}
else if(choise==3){
    res=n1*n2;
    printf("multiple:%d",res);
}
else if(choise==4){
    res=n1/n2;
    printf("div:%d",res);
}else{
    printf("invalid");
}
}