#include<stdio.h>
int main (){
 int positive_number;
 printf("enter the number=");
 scanf("%d",&positive_number);
 if ((positive_number>0) && (positive_number%2==0))
 {
 printf("positive even number\n");
 }
 else if(positive_number>0){
    printf("is it positive but not even number\n");
 }
 else{
    printf("it is not positive\n");
 }
    return 0;
}