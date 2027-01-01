#include<stdio.h>
int main(){
    int electricity_bill;// it is the veriable
    printf("entre the electricity bill=");
    scanf("%d",&electricity_bill);// it is take user value 
    if(electricity_bill>=1000 && electricity_bill<=5000)//it is the conditions 
    {
     printf("your are eligible of discount\n"); //it is result of condition
    }
    else{
        printf("your are not eligible of discount\n");
    }
    return 0;
}