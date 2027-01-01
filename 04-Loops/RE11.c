#include<stdio.h>
int main (){
   int number;
   // this is variable
   printf("enter the number : ");
   scanf("%d",&number);
   // this is take variable
  for(int i=0;i<=number;i=i+1)// this is loop 
  {
    if( i%2 == 0 )// this is condition
    {
      continue;
    }
    printf("%d\n",i);// this is resuilt
  }
    return 0;
}