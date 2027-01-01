#include<stdio.h>
int main(){
int number;//it is a variable
printf("enter the number=");
scanf("%d",&number);
if((number>=100) && (number<=500))// it is the condition
{
printf("number in the range\n");// it is the condition result
}
else
{
    printf("number is out of range\n");//if condition is not follows it will contiunes
}
    return 0;
}